/* ADVAPI32, SHELL32, OLE32, OLEAUT32 and WINMM shims. */
#include "rt.h"
#include <string.h>
#include <sys/stat.h>
#include <time.h>
#include <unistd.h>

#include <strings.h>

#define REG_HANDLE_STEAM_APP_CLOUD 0x550C10D0u

/* ---- registry: report "not found" by default, except disabled Steam Cloud for app 550 ---- */
SHIM(RegOpenKeyExA) {
    uint32_t hkey = ARG(0);
    const char *subkey = GSTR(ARG(1));
    uint32_t phk = ARG(4);
    TRACE("RegOpenKeyExA hkey=0x%08x subkey=%s", hkey, subkey ? subkey : "(null)");
    if (hkey == 0x80000001u /* HKEY_CURRENT_USER */ && subkey &&
        strncasecmp(subkey, "Software\\Valve\\Steam\\Apps\\", 26) == 0) {
        if (phk) M32(phk) = REG_HANDLE_STEAM_APP_CLOUD;
        RET(0, 5);
    }
    if (phk) M32(phk) = 0;
    RET(2, 5);
}
SHIM(RegOpenKeyA) { if (ARG(2)) M32(ARG(2)) = 0; RET(2, 3); }
SHIM(RegQueryValueExA) {
    uint32_t hkey = ARG(0);
    const char *name = GSTR(ARG(1));
    uint32_t lpType = ARG(3);
    uint32_t lpData = ARG(4);
    uint32_t lpcbData = ARG(5);
    if (hkey == REG_HANDLE_STEAM_APP_CLOUD && name && strcasecmp(name, "Cloud") == 0) {
        if (lpType) M32(lpType) = 4; /* REG_DWORD */
        if (lpcbData) {
            uint32_t cap = M32(lpcbData);
            M32(lpcbData) = 4;
            if (lpData) {
                if (cap < 4) RET(234 /* ERROR_MORE_DATA */, 6);
                M32(lpData) = 0; /* Disable Steam Cloud prompt (cl_cloud_settings = 0) */
            }
        }
        RET(0, 6);
    }
    RET(2, 6);
}
SHIM(RegSetValueExA) { RET(0, 6); }
SHIM(RegDeleteValueA) { RET(0, 2); }
SHIM(RegCloseKey) { RET(0, 1); }
SHIM(GetUserNameA) {
    uint32_t buf = ARG(0);
    uint32_t len_ptr = ARG(1);
    if (buf && len_ptr && M32(len_ptr) > 6) {
        strcpy(GSTR(buf), "Player");
        M32(len_ptr) = 7;
        RET(1, 2);
    }
    RET(0, 2);
}
SHIM(RegCreateKeyExA) {
    if (ARG(7)) M32(ARG(7)) = 0x1234;
    if (ARG(8)) M32(ARG(8)) = 1;
    RET(0, 9);
}

/* ---- shell ---- */
SHIM(SHGetFolderPathA) {
    /* (hwnd, csidl, token, flags, path) */
    snprintf((char *)MEM + ARG(4), 260, "C:\\Users\\Player\\Documents");
    RET(0, 5);
}
SHIM(SHCreateDirectoryExA) {
    char host[1024];
    rt_host_path(GSTR(ARG(1)), host, sizeof host);
    char tmp[1024];
    snprintf(tmp, sizeof tmp, "%s/", host);
    for (char *q = tmp + 1; *q; q++)
        if (*q == '/') { *q = 0; mkdir(tmp, 0755); *q = '/'; }
    RET(0, 3);
}
SHIM(ShellExecuteA) { RET(42, 6); }
SHIM(ShellExecuteExA) {
    uint32_t sei = ARG(0);
    if (sei && M32(sei) >= 36) M32(sei + 32) = 42; /* hInstApp > 32 */
    RET(1, 1);
}
SHIM(IsUserAnAdmin) { RET(1, 0); }
SHIM(DragQueryFileA) { RET(0, 4); }
SHIM(SHGetFileInfoA) { RET(1, 5); }
SHIM(SHGetFileInfoW) { RET(1, 5); }
SHIM(SHGetSpecialFolderPathA) {
    uint32_t buf = ARG(1);
    if (buf) snprintf(GSTR(buf), 260, "C:\\Left4Dead2");
    RET(1, 4);
}
SHIM(Shell_NotifyIconA) { RET(1, 2); }
SHIM(SHDeleteKeyA) { RET(0, 2); }

/* ---- COM ---- */
static const uint8_t CLSID_WbemLocator[16] = {0x11, 0xf8, 0x90, 0x45, 0x3a, 0x1d, 0xd0, 0x11, 0x89, 0x1f, 0x00, 0xaa, 0x00, 0x4b, 0x2e, 0x24};

static uint32_t g_wbem_loc, g_wbem_svc, g_wbem_enum, g_wbem_obj;
static int g_wbem_enum_pos = 0;

static void wbem_Release(CPU *c) { RET(1, 1); }
static void wbem_AddRef(CPU *c) { RET(1, 1); }
static void wbem_QI(CPU *c) { if (ARG(2)) M32(ARG(2)) = ARG(0); RET(0, 3); }

static void wbem_ConnectServer(CPU *c) {
    if (ARG(8)) M32(ARG(8)) = g_wbem_svc;
    RET(0, 9);
}

static void wbem_CreateInstanceEnum(CPU *c) {
    g_wbem_enum_pos = 0;
    if (ARG(4)) M32(ARG(4)) = g_wbem_enum;
    RET(0, 5);
}

static void wbem_ExecQuery(CPU *c) {
    g_wbem_enum_pos = 0;
    if (ARG(5)) M32(ARG(5)) = g_wbem_enum;
    RET(0, 6);
}

static void wbem_EnumReset(CPU *c) {
    g_wbem_enum_pos = 0;
    RET(0, 1);
}

static void wbem_EnumNext(CPU *c) {
    if (g_wbem_enum_pos == 0) {
        g_wbem_enum_pos = 1;
        if (ARG(3)) M32(ARG(3)) = g_wbem_obj;
        if (ARG(4)) M32(ARG(4)) = 1;
        RET(0, 5); /* WBEM_S_NO_ERROR = 0 */
    } else {
        if (ARG(4)) M32(ARG(4)) = 0;
        RET(1, 5); /* WBEM_S_FALSE = 1 */
    }
}

static void wbem_ObjGet(CPU *c) {
    uint32_t pval = ARG(3);
    if (pval) {
        /* VT_UI4 = 19 (unsigned 32-bit int) */
        M16(pval + 0) = 19;
        /* 1 GB VRAM */
        M32(pval + 8) = 1024 * 1024 * 1024;
    }
    if (ARG(4)) M32(ARG(4)) = 19; /* CIM_UINT32 */
    if (ARG(5)) M32(ARG(5)) = 0;
    RET(0, 6); /* S_OK = 0 */
}

static uint32_t create_wbem_loc(void) {
    if (g_wbem_loc) return g_wbem_loc;

    uint32_t vt_obj = gmalloc(4 * 32);
    for (int i = 0; i < 32; i++) {
        M32(vt_obj + 4 * i) = rt_thunk(wbem_Release, "IWbemClassObject::stub");
    }
    M32(vt_obj + 0) = rt_thunk(wbem_QI, "IWbemClassObject::QI");
    M32(vt_obj + 4) = rt_thunk(wbem_AddRef, "IWbemClassObject::AddRef");
    M32(vt_obj + 8) = rt_thunk(wbem_Release, "IWbemClassObject::Release");
    M32(vt_obj + 16) = rt_thunk(wbem_ObjGet, "IWbemClassObject::Get");
    g_wbem_obj = gmalloc(8);
    M32(g_wbem_obj) = vt_obj;
    
    uint32_t vt_enum = gmalloc(4 * 8);
    M32(vt_enum + 0) = rt_thunk(wbem_QI, "IEnumWbem::QI");
    M32(vt_enum + 4) = rt_thunk(wbem_AddRef, "IEnumWbem::AddRef");
    M32(vt_enum + 8) = rt_thunk(wbem_Release, "IEnumWbem::Release");
    M32(vt_enum + 12) = rt_thunk(wbem_EnumReset, "IEnumWbem::Reset");
    M32(vt_enum + 16) = rt_thunk(wbem_EnumNext, "IEnumWbem::Next");
    g_wbem_enum = gmalloc(8);
    M32(g_wbem_enum) = vt_enum;

    uint32_t vt_svc = gmalloc(4 * 32);
    for (int i = 0; i < 32; i++) {
        M32(vt_svc + 4 * i) = rt_thunk(wbem_Release, "IWbemServices::stub");
    }
    M32(vt_svc + 0) = rt_thunk(wbem_QI, "IWbemServices::QI");
    M32(vt_svc + 4) = rt_thunk(wbem_AddRef, "IWbemServices::AddRef");
    M32(vt_svc + 8) = rt_thunk(wbem_Release, "IWbemServices::Release");
    M32(vt_svc + 0x48) = rt_thunk(wbem_CreateInstanceEnum, "IWbemServices::CreateInstanceEnum");
    M32(vt_svc + 0x50) = rt_thunk(wbem_ExecQuery, "IWbemServices::ExecQuery");
    g_wbem_svc = gmalloc(8);
    M32(g_wbem_svc) = vt_svc;

    uint32_t vt_loc = gmalloc(4 * 8);
    M32(vt_loc + 0) = rt_thunk(wbem_QI, "IWbemLocator::QI");
    M32(vt_loc + 4) = rt_thunk(wbem_AddRef, "IWbemLocator::AddRef");
    M32(vt_loc + 8) = rt_thunk(wbem_Release, "IWbemLocator::Release");
    M32(vt_loc + 12) = rt_thunk(wbem_ConnectServer, "IWbemLocator::ConnectServer");
    g_wbem_loc = gmalloc(8);
    M32(g_wbem_loc) = vt_loc;

    return g_wbem_loc;
}

SHIM(CoInitialize) { RET(0, 1); }
SHIM(CoInitializeEx) { RET(0, 2); }
SHIM(CoUninitialize) { RET(0, 0); }
SHIM(CoInitializeSecurity) { RET(0, 9); }
SHIM(OleInitialize) { RET(0, 1); }
SHIM(OleUninitialize) { RET(0, 0); }
SHIM(RegisterDragDrop) { RET(0, 2); }
SHIM(RevokeDragDrop) { RET(0, 1); }
SHIM(ReleaseStgMedium) { RET(0, 1); }
__attribute__((weak)) int xaudio2_create(uint32_t clsid, uint32_t *out) {
    (void)clsid;
    (void)out;
    return 0;
}
SHIM(CoCreateInstance) {
    uint32_t obj;
    if (ARG(4) && xaudio2_create(ARG(0), &obj)) { M32(ARG(4)) = obj; RET(0, 5); }
    if (ARG(4) && memcmp(MEM + ARG(0), CLSID_WbemLocator, 16) == 0) {
        M32(ARG(4)) = create_wbem_loc();
        RET(0, 5);
    }
    LOG("CoCreateInstance -> E_NOINTERFACE");
    if (ARG(4)) M32(ARG(4)) = 0;
    RET(0x80004002u, 5);
}
SHIM(CoSetProxyBlanket) { RET(0, 8); }
SHIM(CoTaskMemAlloc) { RET(gmalloc(ARG(0) ? ARG(0) : 1), 1); }
SHIM(CoTaskMemFree) { if (ARG(0)) gfree(ARG(0)); RET(0, 1); }
SHIM(SysAllocString) {
    uint32_t s = ARG(0);
    if (!s) RET(0, 1);
    uint32_t n = 0;
    while (M16(s + 2 * n)) n++;
    uint32_t p = gmalloc(4 + 2 * n + 2);
    M32(p) = 2 * n;
    memcpy(MEM + p + 4, MEM + s, 2 * n + 2);
    RET(p + 4, 1);
}
SHIM(SysFreeString) { if (ARG(0)) gfree(ARG(0) - 4); RET(0, 1); }
SHIM(VariantInit) { if (ARG(0)) memset(MEM + ARG(0), 0, 16); RET(0, 1); }
SHIM(VariantClear) { if (ARG(0)) memset(MEM + ARG(0), 0, 16); RET(0, 1); }
SHIM(VariantCopy) { if (ARG(0) && ARG(1)) memcpy(MEM + ARG(0), MEM + ARG(1), 16); RET(0, 2); }
SHIM(VariantCopyInd) { if (ARG(0) && ARG(1)) memcpy(MEM + ARG(0), MEM + ARG(1), 16); RET(0, 2); }

/* ---- iphlpapi ---- */
SHIM(GetAdaptersInfo) { RET(50, 2); /* ERROR_NOT_SUPPORTED */ }

/* ---- rpcrt4 ---- */
SHIM(RpcStringFreeA) { if (ARG(0) && M32(ARG(0))) gfree(M32(ARG(0))); RET(0, 1); }
SHIM(UuidCreate) {
    uint32_t p = ARG(0);
    if (p) {
        for (int i = 0; i < 4; i++) M32(p + i * 4) = (uint32_t)rand();
    }
    RET(0, 1);
}
SHIM(UuidEqual) {
    uint32_t u1 = ARG(0), u2 = ARG(1), st = ARG(2);
    if (st) M32(st) = 0;
    RET((u1 && u2 && memcmp(MEM + u1, MEM + u2, 16) == 0) ? 1 : 0, 3);
}
SHIM(UuidFromStringA) { RET(0, 2); }
SHIM(UuidToStringA) {
    uint32_t out = ARG(1);
    if (out) M32(out) = gstrdup("00000000-0000-0000-0000-000000000000");
    RET(0, 2);
}

/* ---- wininet ---- */
SHIM(HttpQueryInfoA) { RET(0, 5); }
SHIM(InternetCloseHandle) { RET(1, 1); }
SHIM(InternetCrackUrlA) { RET(0, 4); }
SHIM(InternetOpenA) { RET(0x1234, 5); }
SHIM(InternetOpenUrlA) { RET(0, 6); }
SHIM(InternetReadFile) { if (ARG(3)) M32(ARG(3)) = 0; RET(0, 4); }
SHIM(InternetSetStatusCallback) { RET(0, 2); }

/* ---- winmm ---- */
static uint64_t now_ms(void) {
    struct timespec ts;
    clock_gettime(CLOCK_MONOTONIC, &ts);
    return (uint64_t)ts.tv_sec * 1000 + (uint64_t)ts.tv_nsec / 1000000;
}
/* waveOut reports no device (MMSYSERR_NODRIVER) so Bink uses DirectSound. */
SHIM(waveOutOpen) { RET(6, 6); }
SHIM(waveOutClose) { RET(0, 1); }
SHIM(waveOutWrite) { RET(0, 3); }
SHIM(waveOutPrepareHeader) { RET(0, 3); }
SHIM(waveOutUnprepareHeader) { RET(0, 3); }
SHIM(waveOutReset) { RET(0, 1); }
SHIM(waveOutPause) { RET(0, 1); }
SHIM(waveOutRestart) { RET(0, 1); }
SHIM(waveOutSetVolume) { RET(0, 2); }
SHIM(waveOutGetNumDevs) { RET(1, 0); }
SHIM(waveOutGetDevCapsA) {
    uint32_t uDeviceID = ARG(0);
    uint32_t pwoc = ARG(1);
    uint32_t cbwoc = ARG(2);
    (void)uDeviceID;
    if (pwoc && cbwoc >= 52) {
        memset(GPTR(pwoc), 0, cbwoc);
        M16(pwoc + 0) = 1; /* wMid */
        M16(pwoc + 2) = 1; /* wPid */
        M32(pwoc + 4) = 0x00010000; /* vDriverVersion */
        strncpy((char *)GPTR(pwoc + 8), "Primary Sound Driver", 32);
        M32(pwoc + 40) = 0x00000004 | 0x00000008 | 0x00000010;
        M16(pwoc + 44) = 2; /* wChannels */
        M32(pwoc + 48) = 0x00000004; /* WAVECAPS_VOLUME */
    }
    RET(0, 3);
}
SHIM(timeBeginPeriod) { RET(0, 1); }
SHIM(timeEndPeriod) { RET(0, 1); }
SHIM(timeGetTime) { RET((uint32_t)now_ms(), 0); }

typedef struct {
    uint32_t id, delay, cb, user, flags;
    volatile int stop;
} GTimer;

static void *timer_main(void *arg) {
    GTimer *t = arg;
    CPU *c = rt_new_cpu();
    rt_thread_init(c);
    do {
        usleep(t->delay * 1000);
        if (t->stop) break;
        if (t->flags & 0x30) {
            /* TIME_CALLBACK_EVENT_SET / _PULSE: cb is an event handle. A pulse
             * is approximated by a set; the waiter's wait resets it. */
            extern void k32_set_event(uint32_t h);
            k32_set_event(t->cb);
        } else {
            uint32_t args[5] = {t->id, 0, t->user, 0, 0};
            rt_invoke(c, t->cb, 5, args);
        }
    } while (t->flags & 1); /* TIME_PERIODIC */
    extern void rt_thread_exit(CPU *c);
    rt_thread_exit(c);
    free(t);
    return NULL;
}

#define MAX_TIMERS 64
static GTimer *g_timers[MAX_TIMERS];

SHIM(timeSetEvent) {
    /* (delay, resolution, callback, user, flags) */
    for (uint32_t i = 1; i < MAX_TIMERS; i++)
        if (!g_timers[i]) {
            GTimer *t = calloc(1, sizeof *t);
            t->id = i;
            t->delay = ARG(0) ? ARG(0) : 1;
            t->cb = ARG(2);
            t->user = ARG(3);
            t->flags = ARG(4);
            g_timers[i] = t;
            pthread_t pt;
            pthread_create(&pt, NULL, timer_main, t);
            pthread_detach(pt);
            LOG("timeSetEvent %ums cb=%08x flags=%x", t->delay, t->cb, t->flags);
            RET(i, 5);
        }
    RET(0, 5);
}
SHIM(timeKillEvent) {
    uint32_t i = ARG(0);
    if (i < MAX_TIMERS && g_timers[i]) { g_timers[i]->stop = 1; g_timers[i] = NULL; }
    RET(0, 1);
}
SHIM(PlaySoundA) { RET(1, 3); }
SHIM(mixerClose) { RET(0, 1); }
SHIM(mixerGetControlDetailsA) { RET(0, 3); }
SHIM(mixerGetDevCapsA) { RET(0, 3); }
SHIM(mixerGetLineControlsA) { RET(0, 3); }
SHIM(mixerGetLineInfoA) { RET(0, 3); }
SHIM(mixerGetNumDevs) { RET(0, 0); }
SHIM(mixerOpen) { if (ARG(0)) M32(ARG(0)) = 0; RET(1, 5); }
SHIM(mixerSetControlDetails) { RET(0, 3); }

// Expose 0 legacy WinMM joysticks so inputsystem assigns XInputGetState(0) cleanly to joy1.
SHIM(joyGetNumDevs) { RET(0, 0); }
SHIM(joyGetDevCapsA) {
    uint32_t pCaps = ARG(1);
    uint32_t sz = ARG(2);
    if (pCaps && sz >= 4) {
        memset(GPTR(pCaps), 0, sz);
        M16(pCaps + 0) = 0x045E;
        M16(pCaps + 2) = 0x028E;
        if (sz >= 36) strncpy((char *)GPTR(pCaps + 4), "Controller", 31);
    }
    RET(0, 3);
}
SHIM(joyGetPosEx) {
    uint32_t pji = ARG(1);
    if (pji) {
        M32(pji + 8) = 32768;
        M32(pji + 12) = 32768;
        M32(pji + 16) = 32768;
        M32(pji + 20) = 32768;
        M32(pji + 24) = 32768;
        M32(pji + 28) = 32768;
        M32(pji + 32) = 0;
    }
    RET(0, 2);
}

static const ShimDef defs[] = {
    {"ADVAPI32.dll", "RegOpenKeyExA", shim_RegOpenKeyExA},
    {"ADVAPI32.dll", "RegOpenKeyA", shim_RegOpenKeyA},
    {"ADVAPI32.dll", "RegQueryValueExA", shim_RegQueryValueExA},
    {"ADVAPI32.dll", "RegSetValueExA", shim_RegSetValueExA},
    {"ADVAPI32.dll", "RegDeleteValueA", shim_RegDeleteValueA},
    {"ADVAPI32.dll", "RegCloseKey", shim_RegCloseKey},
    {"ADVAPI32.dll", "GetUserNameA", shim_GetUserNameA},
    {"ADVAPI32.dll", "RegCreateKeyExA", shim_RegCreateKeyExA},
    {"SHELL32.dll", "SHGetFolderPathA", shim_SHGetFolderPathA},
    {"SHELL32.dll", "SHCreateDirectoryExA", shim_SHCreateDirectoryExA},
    {"SHELL32.dll", "ShellExecuteA", shim_ShellExecuteA},
    {"SHELL32.dll", "ShellExecuteExA", shim_ShellExecuteExA},
    {"SHELL32.dll", "IsUserAnAdmin", shim_IsUserAnAdmin},
    {"SHELL32.dll", "#680", shim_IsUserAnAdmin},
    {"SHELL32.dll", "DragQueryFileA", shim_DragQueryFileA},
    {"SHELL32.dll", "SHGetFileInfoA", shim_SHGetFileInfoA},
    {"SHELL32.dll", "SHGetFileInfoW", shim_SHGetFileInfoW},
    {"SHELL32.dll", "SHGetSpecialFolderPathA", shim_SHGetSpecialFolderPathA},
    {"SHELL32.dll", "Shell_NotifyIconA", shim_Shell_NotifyIconA},
    {"shlwapi.dll", "SHDeleteKeyA", shim_SHDeleteKeyA},
    {"ole32.dll", "CoInitialize", shim_CoInitialize},
    {"ole32.dll", "CoInitializeEx", shim_CoInitializeEx},
    {"ole32.dll", "CoUninitialize", shim_CoUninitialize},
    {"ole32.dll", "CoInitializeSecurity", shim_CoInitializeSecurity},
    {"ole32.dll", "OleInitialize", shim_OleInitialize},
    {"ole32.dll", "OleUninitialize", shim_OleUninitialize},
    {"ole32.dll", "RegisterDragDrop", shim_RegisterDragDrop},
    {"ole32.dll", "RevokeDragDrop", shim_RevokeDragDrop},
    {"ole32.dll", "ReleaseStgMedium", shim_ReleaseStgMedium},
    {"ole32.dll", "CoCreateInstance", shim_CoCreateInstance},
    {"ole32.dll", "CoSetProxyBlanket", shim_CoSetProxyBlanket},
    {"ole32.dll", "CoTaskMemAlloc", shim_CoTaskMemAlloc},
    {"ole32.dll", "CoTaskMemFree", shim_CoTaskMemFree},
    {"OLEAUT32.dll", "SysAllocString", shim_SysAllocString},
    {"OLEAUT32.dll", "SysFreeString", shim_SysFreeString},
    {"OLEAUT32.dll", "#2", shim_SysAllocString},
    {"OLEAUT32.dll", "#6", shim_SysFreeString},
    {"OLEAUT32.dll", "VariantInit", shim_VariantInit},
    {"OLEAUT32.dll", "VariantClear", shim_VariantClear},
    {"OLEAUT32.dll", "VariantCopy", shim_VariantCopy},
    {"OLEAUT32.dll", "VariantCopyInd", shim_VariantCopyInd},
    {"OLEAUT32.dll", "#8", shim_VariantInit},
    {"OLEAUT32.dll", "#9", shim_VariantClear},
    {"OLEAUT32.dll", "#10", shim_VariantCopy},
    {"OLEAUT32.dll", "#11", shim_VariantCopyInd},
    {"iphlpapi.dll", "GetAdaptersInfo", shim_GetAdaptersInfo},
    {"rpcrt4.dll", "RpcStringFreeA", shim_RpcStringFreeA},
    {"rpcrt4.dll", "UuidCreate", shim_UuidCreate},
    {"rpcrt4.dll", "UuidEqual", shim_UuidEqual},
    {"rpcrt4.dll", "UuidFromStringA", shim_UuidFromStringA},
    {"rpcrt4.dll", "UuidToStringA", shim_UuidToStringA},
    {"wininet.dll", "HttpQueryInfoA", shim_HttpQueryInfoA},
    {"wininet.dll", "InternetCloseHandle", shim_InternetCloseHandle},
    {"wininet.dll", "InternetCrackUrlA", shim_InternetCrackUrlA},
    {"wininet.dll", "InternetOpenA", shim_InternetOpenA},
    {"wininet.dll", "InternetOpenUrlA", shim_InternetOpenUrlA},
    {"wininet.dll", "InternetReadFile", shim_InternetReadFile},
    {"wininet.dll", "InternetSetStatusCallback", shim_InternetSetStatusCallback},
    {"WINMM.dll", "timeGetTime", shim_timeGetTime},
    {"WINMM.dll", "waveOutOpen", shim_waveOutOpen},
    {"WINMM.dll", "waveOutClose", shim_waveOutClose},
    {"WINMM.dll", "waveOutWrite", shim_waveOutWrite},
    {"WINMM.dll", "waveOutPrepareHeader", shim_waveOutPrepareHeader},
    {"WINMM.dll", "waveOutUnprepareHeader", shim_waveOutUnprepareHeader},
    {"WINMM.dll", "waveOutReset", shim_waveOutReset},
    {"WINMM.dll", "waveOutPause", shim_waveOutPause},
    {"WINMM.dll", "waveOutRestart", shim_waveOutRestart},
    {"WINMM.dll", "waveOutSetVolume", shim_waveOutSetVolume},
    {"WINMM.dll", "waveOutGetNumDevs", shim_waveOutGetNumDevs},
    {"WINMM.dll", "waveOutGetDevCapsA", shim_waveOutGetDevCapsA},
    {"WINMM.dll", "timeBeginPeriod", shim_timeBeginPeriod},
    {"WINMM.dll", "timeEndPeriod", shim_timeEndPeriod},
    {"WINMM.dll", "timeSetEvent", shim_timeSetEvent},
    {"WINMM.dll", "timeKillEvent", shim_timeKillEvent},
    {"WINMM.dll", "PlaySoundA", shim_PlaySoundA},
    {"WINMM.dll", "mixerClose", shim_mixerClose},
    {"WINMM.dll", "mixerGetControlDetailsA", shim_mixerGetControlDetailsA},
    {"WINMM.dll", "mixerGetDevCapsA", shim_mixerGetDevCapsA},
    {"WINMM.dll", "mixerGetLineControlsA", shim_mixerGetLineControlsA},
    {"WINMM.dll", "mixerGetLineInfoA", shim_mixerGetLineInfoA},
    {"WINMM.dll", "mixerGetNumDevs", shim_mixerGetNumDevs},
    {"WINMM.dll", "mixerOpen", shim_mixerOpen},
    {"WINMM.dll", "mixerSetControlDetails", shim_mixerSetControlDetails},
    {"WINMM.dll", "joyGetNumDevs", shim_joyGetNumDevs},
    {"WINMM.dll", "joyGetDevCapsA", shim_joyGetDevCapsA},
    {"WINMM.dll", "joyGetPosEx", shim_joyGetPosEx},
    {NULL, NULL, NULL}
};

void misc_init(void) { rt_register_shims(defs); }
