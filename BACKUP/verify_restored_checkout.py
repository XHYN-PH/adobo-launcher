#!/usr/bin/env python3
"""Verify a restored checkout against CHECKOUT_INVENTORY.json[.zst]."""
import argparse
import hashlib
import json
import os
from pathlib import Path
import subprocess
import sys

parser = argparse.ArgumentParser(description=__doc__)
parser.add_argument('root', type=Path, help='Directory containing the restored checkout')
parser.add_argument('inventory', type=Path, help='Downloaded CHECKOUT_INVENTORY.json or .json.zst')
args = parser.parse_args()
if args.inventory.suffix == '.zst':
    raw = subprocess.run(['zstd', '-d', '-q', '-c', str(args.inventory)], check=True, capture_output=True).stdout
else:
    raw = args.inventory.read_bytes()
inventory = json.loads(raw)
root = args.root.resolve()
counts = {'files': 0, 'directories': 0, 'symlinks': 0}
errors = []
for row in inventory['entries']:
    rel = Path(row['path'])
    if rel.is_absolute() or '..' in rel.parts:
        raise ValueError(f'Unsafe inventory path: {rel}')
    p = root / rel
    try:
        if row['type'] == 'symlink':
            assert p.is_symlink() and os.readlink(p) == row['target'], 'Symlink differs'
            counts['symlinks'] += 1
        elif row['type'] == 'directory':
            assert p.is_dir() and not p.is_symlink(), 'Directory missing or replaced'
            counts['directories'] += 1
        else:
            assert p.is_file() and not p.is_symlink(), 'File missing or replaced'
            assert p.stat().st_size == row['bytes'], 'Size differs'
            assert row.get('sha256'), 'Inventory lacks a regular-file checksum'
            h = hashlib.sha256()
            with p.open('rb') as f:
                for b in iter(lambda: f.read(4 * 1024 * 1024), b''):
                    h.update(b)
            assert h.hexdigest() == row['sha256'], 'SHA256 differs'
            counts['files'] += 1
    except (AssertionError, OSError) as e:
        errors.append({'path': row['path'], 'reason': str(e)})
print(json.dumps({'matches_inventory': not errors, 'checked': counts, 'errors': errors}, indent=2))
sys.exit(1 if errors else 0)
