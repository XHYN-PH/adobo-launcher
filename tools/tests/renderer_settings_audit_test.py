#!/usr/bin/env python3
"""Keep menu, map, incomplete and historical CVar readbacks separate."""
import importlib.util
from pathlib import Path
import unittest

spec = importlib.util.spec_from_file_location(
    'settings_audit', Path(__file__).resolve().parents[1] / 'audit_renderer_settings.py')
module = importlib.util.module_from_spec(spec)
spec.loader.exec_module(module)


def batch(phase, ident, requests):
    return (f'[CVAR_AUDIT] begin phase={phase} id={ident}\n{requests}\n'
            f'[CVAR_AUDIT] end phase={phase} id={ident}\n')


def block(phase, ident, output, end=True):
    return (f'ADOBO_CVAR_AUDIT_BEGIN {phase} {ident}\n{output}\n' +
            (f'ADOBO_CVAR_AUDIT_END {phase} {ident}\n' if end else ''))


class AuditTests(unittest.TestCase):
    def test_menu_deferral_cannot_borrow_map_value(self):
        native = batch('menu', 1, '[CVAR_AUDIT] deferred fov=68 reason=client_not_ready')
        native += batch('map', 2, '[CVAR_AUDIT] requested fov=68 setter_called=1')
        console = block('menu', 1, '') + block('map', 2, '"fov" = "68"')
        menu, game = module.cvar_audits(native, console)
        self.assertEqual(menu['cvars']['fov']['status'], 'deferred')
        self.assertIsNone(menu['cvars']['fov']['readback'])
        self.assertEqual(game['cvars']['fov']['status'], 'matched')

    def test_outside_and_other_batch_values_do_not_mask_missing_readback(self):
        native = batch('map', 2, '[CVAR_AUDIT] requested fov=68 setter_called=1')
        console = '"fov" = "68"\n' + block('menu', 1, '"fov" = "68"') + block('map', 2, '')
        self.assertEqual(module.cvar_audits(native, console)[0]['cvars']['fov']['status'], 'no_readback')

    def test_unknown_after_old_value_wins(self):
        native = batch('map', 2, '[CVAR_AUDIT] requested water=1 setter_called=0')
        console = block('map', 2, '"water" = "1"\nUnknown command "water"')
        self.assertEqual(module.cvar_audits(native, console)[0]['cvars']['water']['status'], 'unrecognized')

    def test_repeated_id_with_incomplete_last_block_does_not_reuse_old_success(self):
        native = batch('map', 2, '[CVAR_AUDIT] requested fov=68 setter_called=1')
        console = block('map', 2, '"fov" = "68"') + block('map', 2, '"fov" = "68"', end=False)
        result = module.cvar_audits(native, console)[0]
        self.assertFalse(result['complete'])
        self.assertEqual(result['cvars']['fov']['status'], 'no_readback')

    def test_incomplete_native_batch_cannot_pass(self):
        native = '[CVAR_AUDIT] begin phase=map id=2\n[CVAR_AUDIT] requested fov=68 setter_called=1\n'
        result = module.cvar_audits(native, block('map', 2, '"fov" = "68"'))[0]
        self.assertFalse(result['complete'])
        self.assertEqual(result['cvars']['fov']['status'], 'no_readback')

    def test_legacy_capture_is_explicitly_unbounded(self):
        native = '[CVAR_AUDIT] requested fov=68 setter_called=0\n'
        result = module.cvar_audits(native, '"fov" = "51"\n')[0]
        self.assertEqual(result['phase'], 'legacy')
        self.assertFalse(result['bounded_readbacks'])
        self.assertEqual(result['cvars']['fov']['status'], 'different')

    def test_different_values_and_unquoted_unknown_are_not_successes(self):
        native = batch('map', 2, '[CVAR_AUDIT] requested fov=68 setter_called=1\n'
                       '[CVAR_AUDIT] requested water=1 setter_called=0')
        result = module.cvar_audits(native, block('map', 2, '"fov" = "51"\nUnknown command: water'))[0]
        self.assertEqual(result['cvars']['fov']['status'], 'different')
        self.assertEqual(result['cvars']['water']['status'], 'unrecognized')


if __name__ == '__main__':
    unittest.main()
