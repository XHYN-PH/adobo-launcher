/*
 * runtime/modules.c - Unified module descriptor table for all lifted L4D2 modules.
 */

#include "game.h"
#include "rt_table.h"
#include <stddef.h>

#define DECLARE_MODULE(mod) \
    extern const FnEntry g_fn_table_##mod[]; \
    extern const unsigned g_fn_count_##mod;

DECLARE_MODULE(left4dead2)
DECLARE_MODULE(tier0)
DECLARE_MODULE(vstdlib)
DECLARE_MODULE(engine)
DECLARE_MODULE(filesystem_stdio)
DECLARE_MODULE(materialsystem)
DECLARE_MODULE(shaderapidx9)
DECLARE_MODULE(vphysics)
DECLARE_MODULE(studiorender)
DECLARE_MODULE(soundemittersystem)
DECLARE_MODULE(datacache)
DECLARE_MODULE(vgui2)
DECLARE_MODULE(vguimatsurface)
DECLARE_MODULE(matchmaking)
DECLARE_MODULE(serverbrowser)
DECLARE_MODULE(client)
DECLARE_MODULE(server)
DECLARE_MODULE(launcher)
DECLARE_MODULE(inputsystem)
DECLARE_MODULE(valve_avi)
DECLARE_MODULE(unicode)
DECLARE_MODULE(scenefilecache)
DECLARE_MODULE(vscript)
DECLARE_MODULE(stdshader_dx9)
DECLARE_MODULE(gameui)

const FnModule g_modules[] = {
    {"left4dead2.exe",         g_fn_table_left4dead2,         283},
    {"tier0.dll",              g_fn_table_tier0,              1537},
    {"vstdlib.dll",            g_fn_table_vstdlib,            933},
    {"engine.dll",             g_fn_table_engine,             19626},
    {"filesystem_stdio.dll",   g_fn_table_filesystem_stdio,   1609},
    {"materialsystem.dll",     g_fn_table_materialsystem,     4851},
    {"shaderapidx9.dll",       g_fn_table_shaderapidx9,       2534},
    {"vphysics.dll",           g_fn_table_vphysics,           6330},
    {"studiorender.dll",       g_fn_table_studiorender,       1512},
    {"soundemittersystem.dll", g_fn_table_soundemittersystem, 690},
    {"datacache.dll",          g_fn_table_datacache,          1234},
    {"vgui2.dll",              g_fn_table_vgui2,              1723},
    {"vguimatsurface.dll",     g_fn_table_vguimatsurface,     4727},
    {"matchmaking.dll",        g_fn_table_matchmaking,        1991},
    {"serverbrowser.dll",      g_fn_table_serverbrowser,      4162},
    {"client.dll",             g_fn_table_client,             35612},
    {"server.dll",             g_fn_table_server,             38412},
    {"bin/launcher.dll",       g_fn_table_launcher,           813},
    {"bin/inputsystem.dll",    g_fn_table_inputsystem,        612},
    {"bin/valve_avi.dll",      g_fn_table_valve_avi,          603},
    {"bin/unicode.dll",        g_fn_table_unicode,            375},
    {"bin/scenefilecache.dll", g_fn_table_scenefilecache,     395},
    {"bin/vscript.dll",        g_fn_table_vscript,            1596},
    {"bin/stdshader_dx9.dll",  g_fn_table_stdshader_dx9,      3635},
    {"bin/gameui.dll",         g_fn_table_gameui,             7981}
};

const unsigned g_nmodules = sizeof(g_modules) / sizeof(g_modules[0]);

unsigned rt_module_count(unsigned m) {
    switch (m) {
    case 0:  return g_fn_count_left4dead2;
    case 1:  return g_fn_count_tier0;
    case 2:  return g_fn_count_vstdlib;
    case 3:  return g_fn_count_engine;
    case 4:  return g_fn_count_filesystem_stdio;
    case 5:  return g_fn_count_materialsystem;
    case 6:  return g_fn_count_shaderapidx9;
    case 7:  return g_fn_count_vphysics;
    case 8:  return g_fn_count_studiorender;
    case 9:  return g_fn_count_soundemittersystem;
    case 10: return g_fn_count_datacache;
    case 11: return g_fn_count_vgui2;
    case 12: return g_fn_count_vguimatsurface;
    case 13: return g_fn_count_matchmaking;
    case 14: return g_fn_count_serverbrowser;
    case 15: return g_fn_count_client;
    case 16: return g_fn_count_server;
    case 17: return g_fn_count_launcher;
    case 18: return g_fn_count_inputsystem;
    case 19: return g_fn_count_valve_avi;
    case 20: return g_fn_count_unicode;
    case 21: return g_fn_count_scenefilecache;
    case 22: return g_fn_count_vscript;
    case 23: return g_fn_count_stdshader_dx9;
    case 24: return g_fn_count_gameui;
    default: return 0;
    }
}

/* DLLs loaded into guest space before the main executable */
const char *const g_dll_modules[] = {
    "bin/tier0.dll",
    "bin/vstdlib.dll",
    "bin/engine.dll",
    "bin/filesystem_stdio.dll",
    "bin/materialsystem.dll",
    "bin/shaderapidx9.dll",
    "bin/vphysics.dll",
    "bin/studiorender.dll",
    "bin/soundemittersystem.dll",
    "bin/datacache.dll",
    "bin/vgui2.dll",
    "bin/vguimatsurface.dll",
    "left4dead2/bin/matchmaking.dll",
    "bin/serverbrowser.dll",
    "left4dead2/bin/client.dll",
    "left4dead2/bin/server.dll",
    "bin/launcher.dll",
    "bin/inputsystem.dll",
    "bin/valve_avi.dll",
    "bin/unicode.dll",
    "bin/scenefilecache.dll",
    "bin/vscript.dll",
    "bin/stdshader_dx9.dll",
    "bin/gameui.dll",
    NULL
};

const uint32_t g_dll_bases[] = {
    0x01000000u, /* tier0.dll */
    0x01100000u, /* vstdlib.dll */
    0x01200000u, /* engine.dll */
    0x01A00000u, /* filesystem_stdio.dll */
    0x01B00000u, /* materialsystem.dll */
    0x01D00000u, /* shaderapidx9.dll */
    0x01F00000u, /* vphysics.dll */
    0x02100000u, /* studiorender.dll */
    0x02600000u, /* soundemittersystem.dll */
    0x02700000u, /* datacache.dll */
    0x02800000u, /* vgui2.dll */
    0x02900000u, /* vguimatsurface.dll */
    0x02B00000u, /* matchmaking.dll */
    0x02C00000u, /* serverbrowser.dll */
    0x02D00000u, /* client.dll */
    0x03700000u, /* server.dll */
    0x00E00000u, /* launcher.dll */
    0x00E40000u, /* inputsystem.dll */
    0x00E80000u, /* valve_avi.dll */
    0x00EC0000u, /* unicode.dll */
    0x00F00000u, /* scenefilecache.dll */
    0x00F30000u, /* vscript.dll */
    0x01E00000u, /* stdshader_dx9.dll */
    0x04100000u, /* gameui.dll */
    0
};
