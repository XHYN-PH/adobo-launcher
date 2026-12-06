/* Shims for Castle Crashers Win32 + Steam + WinHTTP + SetupAPI + HID + Shell32. */
#include "rt.h"

#define RET64(lo, hi, nargs) do { c->r[0] = (uint32_t)(lo); c->r[2] = (uint32_t)(hi); c->r[4] += 4 + 4 * (nargs); return; } while (0)
static uint32_t g_lb_name_buf = 0;

#include <string.h>
#include <strings.h>
#include <time.h>
#include <sys/stat.h>
#include <dirent.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <fcntl.h>
#include <unistd.h>
#include <errno.h>
#include <net/if.h>
#include <ifaddrs.h>

#ifdef __ANDROID__
#include <android/log.h>
#undef LOG
#define LOG(...) do { \
    if (g_log_level > 0) { fprintf(stderr, __VA_ARGS__); fputc('\n', stderr); } \
    __android_log_print(ANDROID_LOG_INFO, "CC_NET", __VA_ARGS__); \
} while (0)
#endif

/* =========================================================================
 * Steam API Shims & Mock Interfaces
 * ========================================================================= */
#define STEAM_SLOTS 96

enum {
    STEAM_USER = 0,
    STEAM_APPS,
    STEAM_UTILS,
    STEAM_USERSTATS,
    STEAM_REMOTESTORAGE,
    STEAM_FRIENDS,
    STEAM_INPUT,
    STEAM_CONTROLLER,
    STEAM_CLIENT,
    STEAM_NETWORKING,
    STEAM_MATCHMAKING,
    STEAM_UGC,
    STEAM_COUNT
};


typedef struct {
    const char *name;
    uint32_t obj;
    const ShimFn *impl;
    int nimpl;
} SteamIface;

static SteamIface g_steam[STEAM_COUNT] = {
    {"ISteamUser", 0, NULL, 0},
    {"ISteamApps", 0, NULL, 0},
    {"ISteamUtils", 0, NULL, 0},
    {"ISteamUserStats", 0, NULL, 0},
    {"ISteamRemoteStorage", 0, NULL, 0},
    {"ISteamFriends", 0, NULL, 0},
    {"ISteamInput", 0, NULL, 0},
    {"ISteamController", 0, NULL, 0},
    {"ISteamClient", 0, NULL, 0},
    {"ISteamNetworking", 0, NULL, 0},
    {"ISteamMatchmaking", 0, NULL, 0},
    {"ISteamUGC", 0, NULL, 0},
};


/* Safe generic stub that pops arguments safely if unknown method is called */
static void steam_stub_ret0_n(CPU *c, int n) { RET(0, n); }
static void steam_stub_ret0_0(CPU *c) { steam_stub_ret0_n(c, 0); }
static void steam_stub_ret0_1(CPU *c) { steam_stub_ret0_n(c, 1); }
static void steam_stub_ret0_2(CPU *c) { steam_stub_ret0_n(c, 2); }
static void steam_stub_ret0_3(CPU *c) { steam_stub_ret0_n(c, 3); }
static void steam_stub_ret0_4(CPU *c) { steam_stub_ret0_n(c, 4); }
static void steam_stub_ret0_5(CPU *c) { steam_stub_ret0_n(c, 5); }
static void steam_stub_ret0_6(CPU *c) { steam_stub_ret0_n(c, 6); }
static void steam_stub_ret0_7(CPU *c) { steam_stub_ret0_n(c, 7); }
static void steam_stub_ret0_8(CPU *c) { steam_stub_ret0_n(c, 8); }
static void steam_stub_ret0_9(CPU *c) { steam_stub_ret0_n(c, 9); }
static void steam_stub_ret1_0(CPU *c) { RET(1, 0); }
static void steam_stub_ret1_1(CPU *c) { RET(1, 1); }
static void steam_stub_ret1_2(CPU *c) { RET(1, 2); }

/* --- ISteamRemoteStorage --- */
static void cloud_path(const char *name, char *out, size_t n) {
    char dir[600];
    snprintf(dir, sizeof dir, "%s/steamcloud", g_save_dir);
    mkdir(dir, 0755);
    snprintf(out, n, "%s/", dir);
    size_t l = strlen(out);
    for (const char *p = name; *p && l + 1 < n; p++) {
        char ch = *p;
        if (ch >= 'A' && ch <= 'Z') ch += ('a' - 'A');
        out[l++] = (ch == '/' || ch == '\\') ? '_' : ch;
    }
    out[l] = 0;
}

static void rs_FileWrite(CPU *c) {
    char p[800];
    cloud_path(GSTR(ARG(0)), p, sizeof p);
    FILE *f = fopen(p, "wb");
    int ok = f && fwrite(MEM + ARG(1), 1, ARG(2), f) == ARG(2);
    if (f) fclose(f);
    LOG("steam cloud: write %s (%u bytes) %s", GSTR(ARG(0)), ARG(2), ok ? "ok" : "failed");
    RET(ok, 3);
}

static void rs_FileRead(CPU *c) {
    char p[800];
    cloud_path(GSTR(ARG(0)), p, sizeof p);
    FILE *f = fopen(p, "rb");
    size_t n = f ? fread(MEM + ARG(1), 1, ARG(2), f) : 0;
    if (f) fclose(f);
    LOG("steam cloud: read %s (%u bytes requested) -> %zu bytes read", GSTR(ARG(0)), ARG(2), n);
    RET((uint32_t)n, 3);
}

static void rs_FileForget(CPU *c) { RET(1, 1); }

static void rs_FileDelete(CPU *c) {
    char p[800];
    cloud_path(GSTR(ARG(0)), p, sizeof p);
    LOG("steam cloud: delete %s", GSTR(ARG(0)));
    RET(remove(p) == 0, 1);
}

static void rs_FileShare(CPU *c) { c->r[2] = 0; RET(0, 1); }
static void rs_SetSyncPlatforms(CPU *c) { RET(1, 2); }

static void rs_FileExists(CPU *c) {
    char p[800];
    struct stat st;
    cloud_path(GSTR(ARG(0)), p, sizeof p);
    int exists = (stat(p, &st) == 0);
    LOG("steam cloud: FileExists(%s) -> %d", GSTR(ARG(0)), exists);
    RET(exists, 1);
}

static void rs_FilePersisted(CPU *c) { rs_FileExists(c); }

static void rs_GetFileSize(CPU *c) {
    char p[800];
    struct stat st;
    cloud_path(GSTR(ARG(0)), p, sizeof p);
    int sz = (stat(p, &st) == 0 ? (int)st.st_size : 0);
    LOG("steam cloud: GetFileSize(%s) -> %d bytes", GSTR(ARG(0)), sz);
    RET((uint32_t)sz, 1);
}

static void rs_GetFileTimestamp(CPU *c) {
    char p[800];
    struct stat st;
    cloud_path(GSTR(ARG(0)), p, sizeof p);
    int64_t t = stat(p, &st) == 0 ? (int64_t)st.st_mtime : 0;
    c->r[2] = (uint32_t)((uint64_t)t >> 32);
    RET((uint32_t)t, 1);
}

static void rs_GetSyncPlatforms(CPU *c) { RET(0xFFFFFFFFu, 1); }

static char g_cloud_names[64][260];
static int g_cloud_sizes[64];

static void rs_GetFileCount(CPU *c) {
    char dir[600];
    snprintf(dir, sizeof dir, "%s/steamcloud", g_save_dir);
    int n = 0;
    DIR *d = opendir(dir);
    struct dirent *e;
    while (d && n < 64 && (e = readdir(d))) {
        if (e->d_name[0] == '.') continue;
        char p[900];
        struct stat st;
        snprintf(p, sizeof p, "%s/%s", dir, e->d_name);
        if (stat(p, &st) || !S_ISREG(st.st_mode)) continue;
        snprintf(g_cloud_names[n], sizeof g_cloud_names[n], "%s", e->d_name);
        g_cloud_sizes[n++] = (int)st.st_size;
    }
    if (d) closedir(d);
    RET(n, 0);
}

static void rs_GetFileNameAndSize(CPU *c) {
    static uint32_t g_name_buf;
    uint32_t i = ARG(0);
    if (!g_name_buf) g_name_buf = gmalloc(260);
    if (i >= 64) RET(0, 2);
    strcpy((char *)MEM + g_name_buf, g_cloud_names[i]);
    if (ARG(1)) M32(ARG(1)) = (uint32_t)g_cloud_sizes[i];
    RET(g_name_buf, 2);
}

static void rs_GetQuota(CPU *c) {
    if (ARG(0)) M32(ARG(0)) = 100u << 20;
    if (ARG(1)) M32(ARG(1)) = 100u << 20;
    RET(1, 2);
}

static void rs_IsCloudEnabledForAccount(CPU *c) { RET(1, 0); }
static void rs_IsCloudEnabledForApp(CPU *c) { RET(1, 0); }
static void rs_SetCloudEnabledForApp(CPU *c) { RET(0, 1); }

/* ISteamRemoteStorage016 vtable slots:
 * slot 0: FileWrite (3 args)
 * slot 1: FileRead (3 args)
 * slot 2: FileForget (1 arg)
 * slot 3: FileDelete (1 arg)
 * slot 4: FileShare (1 arg)
 * slot 5: SetSyncPlatforms (2 args)
 * ...
 * slot 13: FileExists (1 arg)
 * slot 14: FilePersisted (1 arg)
 * slot 15: GetFileSize (1 arg)
 * slot 16: GetFileTimestamp (1 arg)
 * slot 17: GetSyncPlatforms (1 arg)
 * slot 18: GetFileCount (0 args)
 * slot 19: GetFileNameAndSize (2 args)
 * slot 20: GetQuota (2 args)
 * slot 21: IsCloudEnabledForAccount (0 args)
 * slot 22: IsCloudEnabledForApp (0 args)
 * slot 23: SetCloudEnabledForApp (1 arg)
 */
static const ShimFn k_rs[] = {
    rs_FileWrite, rs_FileRead, rs_FileForget, rs_FileDelete, rs_FileShare, rs_SetSyncPlatforms,
    steam_stub_ret0_1, steam_stub_ret0_1, steam_stub_ret0_1, steam_stub_ret0_1,
    steam_stub_ret0_1, steam_stub_ret0_1, steam_stub_ret0_1, rs_FileExists, rs_FilePersisted,
    rs_GetFileSize, rs_GetFileTimestamp, rs_GetSyncPlatforms, rs_GetFileCount, rs_GetFileNameAndSize,
    rs_GetQuota, rs_IsCloudEnabledForAccount, rs_IsCloudEnabledForApp, rs_SetCloudEnabledForApp
};


/* --- ISteamApps008 --- */
static void ap_language(CPU *c) {
    static uint32_t s;
    if (!s) s = gstrdup("english");
    RET(s, 0);
}
static void ap_IsSubscribedApp(CPU *c) {
    uint32_t appid = ARG(0);
    LOG("SteamApps: BIsSubscribedApp(%u) -> 1", appid);
    RET(1, 1);
}
static void ap_BIsDlcInstalled(CPU *c) {
    uint32_t appid = ARG(0);
    LOG("SteamApps: BIsDlcInstalled(%u) -> 1 (DLC unlocked!)", appid);
    RET(1, 1);
}
static void ap_true0(CPU *c) { RET(1, 0); }
static void ap_false0(CPU *c) { RET(0, 0); }
static void ap_GetDLCCount(CPU *c) { RET(4, 0); }
static void ap_BGetDLCDataByIndex(CPU *c) {
    int idx = (int)ARG(0);
    uint32_t pAppId = ARG(1);
    uint32_t pbAvail = ARG(2);
    uint32_t pchName = ARG(3);
    uint32_t cchName = ARG(4);
    static const struct { uint32_t id; const char *name; } k_dlcs[4] = {
        { 204371, "Pink Knight Pack" },
        { 204372, "Blacksmith Pack" },
        { 238460, "BattleBlock Theater" },
        { 3133920, "Painter Boss Paradise" }
    };
    if (idx >= 0 && idx < 4) {
        if (pAppId) M32(pAppId) = k_dlcs[idx].id;
        if (pbAvail) M8(pbAvail) = 1;
        if (pchName && cchName > 0) {
            snprintf((char *)(MEM + pchName), cchName, "%s", k_dlcs[idx].name);
        }
        RET(1, 5);
    }
    RET(0, 5);
}
static void ap_BIsAppInstalled(CPU *c) {
    LOG("SteamApps: BIsAppInstalled(%u) -> 1", ARG(0));
    RET(1, 1);
}

static const ShimFn k_apps[] = {
    /* 0 */ ap_true0, ap_false0, ap_false0, ap_false0,
    /* 4 */ ap_language, ap_language, ap_IsSubscribedApp, ap_BIsDlcInstalled,
    /* 8 */ steam_stub_ret0_1, steam_stub_ret0_0, ap_GetDLCCount, ap_BGetDLCDataByIndex,
    /* 12 */ steam_stub_ret0_1, steam_stub_ret0_1, steam_stub_ret0_1, steam_stub_ret0_2,
    /* 16 */ steam_stub_ret0_1, steam_stub_ret0_3, steam_stub_ret0_3, ap_BIsAppInstalled
};


/* --- ISteamUtils010 --- */
static void ut_GetAppID(CPU *c) {
    /* Castle Crashers AppID is 204360 */
    RET(204360, 0);
}
static void ut_universe(CPU *c) { RET(1, 0); }
static void ut_server_time(CPU *c) { RET((uint32_t)time(NULL), 0); }

static const ShimFn k_utils[] = {
    steam_stub_ret0_5, steam_stub_ret0_0, ut_universe, ut_server_time,
    ap_language, steam_stub_ret0_0, steam_stub_ret0_0, steam_stub_ret0_0,
    steam_stub_ret0_0, ut_GetAppID, steam_stub_ret0_1, steam_stub_ret0_0,
    steam_stub_ret0_2, steam_stub_ret0_0, steam_stub_ret0_0, steam_stub_ret0_0,
    steam_stub_ret0_1
};


/* --- ISteamUser023 --- */
static uint64_t get_local_steam_id(void) {
    static uint64_t s_my_id = 0;
    if (!s_my_id) {
        const char *env_id = getenv("CC_STEAM_ID");
        if (env_id && *env_id) {
            s_my_id = strtoull(env_id, NULL, 0);
            if (s_my_id) {
                LOG("steam: using SteamID from CC_STEAM_ID: %llu", (unsigned long long)s_my_id);
                return s_my_id;
            }
        }
        extern char g_save_dir[1024];
        char path[1024];
        snprintf(path, sizeof(path), "%s/steam_id.txt", g_save_dir);
        FILE *f = fopen(path, "r");
        if (f) {
            uint64_t v = 0;
            if (fscanf(f, "%llu", (unsigned long long *)&v) == 1 && v) {
                s_my_id = v;
                fclose(f);
                LOG("steam: loaded persistent SteamID from %s: %llu", path, (unsigned long long)s_my_id);
                return s_my_id;
            }
            fclose(f);
        }
        uint32_t acc = (uint32_t)time(NULL) ^ ((uint32_t)getpid() << 16) ^ (rand() & 0xFFFF);
        acc = (acc & 0x00FFFFFF) ? (acc & 0x00FFFFFF) : 0x12345;
        s_my_id = 0x0110000100000000ULL | (uint64_t)acc;
        f = fopen(path, "w");
        if (f) {
            fprintf(f, "%llu\n", (unsigned long long)s_my_id);
            fclose(f);
        }
        LOG("steam: generated new unique SteamID: %llu", (unsigned long long)s_my_id);
    }
    return s_my_id;
}

static void us_GetHSteamUser(CPU *c) { RET(1, 0); }
static void us_BLoggedOn(CPU *c) { RET(1, 0); }
static void us_GetSteamID(CPU *c) {
    uint32_t out = ARG(0);
    uint64_t my_id = get_local_steam_id();
    if (out) {
        M32(out) = (uint32_t)(my_id & 0xFFFFFFFF);
        M32(out + 4) = (uint32_t)(my_id >> 32);
    }
    RET(out, 1);
}
static void us_GetUserDataFolder(CPU *c) {
    uint32_t buf = ARG(0);
    uint32_t cap = ARG(1);
    LOG("GetUserDataFolder(buf=%08x, cap=%u)", buf, cap);
    if (buf && cap > 0) {
        snprintf((char *)(MEM + buf), cap, "C:\\Users\\Player\\Documents");
    }
    RET(1, 2);
}
static const ShimFn k_user[] = {
    /* 0 */ us_GetHSteamUser,
    /* 1 */ us_BLoggedOn,
    /* 2 */ us_GetSteamID,
    /* 3 */ steam_stub_ret0_7,
    /* 4 */ steam_stub_ret0_2,
    /* 5 */ steam_stub_ret0_3,
    /* 6 */ us_GetUserDataFolder,
    /* 7 */ steam_stub_ret0_0,
    /* 8 */ steam_stub_ret0_0,
    /* 9 */ steam_stub_ret0_3,
    /* 10 */ steam_stub_ret0_9,
    /* 11 */ steam_stub_ret0_6,
    /* 12 */ steam_stub_ret0_0,
    /* 13 */ steam_stub_ret0_4,
    /* 14 */ steam_stub_ret0_4,
    /* 15 */ steam_stub_ret0_2,
    /* 16 */ steam_stub_ret0_1,
    /* 17 */ steam_stub_ret0_3,
    /* 18 */ steam_stub_ret0_0,
    /* 19 */ steam_stub_ret0_4,
    /* 20 */ steam_stub_ret0_2,
    /* 21 */ steam_stub_ret0_3,
    /* 22 */ steam_stub_ret0_2,
    /* 23 */ steam_stub_ret0_0,
    /* 24 */ steam_stub_ret0_1,
    /* 25 */ steam_stub_ret0_0,
    /* 26 */ steam_stub_ret0_0,
    /* 27 */ steam_stub_ret0_0,
    /* 28 */ steam_stub_ret0_0,
    /* 29 */ steam_stub_ret0_0,
    /* 30 */ steam_stub_ret0_0,
    /* 31 */ steam_stub_ret0_1,
};


/* --- ISteamFriends017 --- */
static void fr_GetPersonaName(CPU *c) {
    static uint32_t s;
    if (!s) {
        const char *is_odin = getenv("CC_IS_ODIN");
        if (is_odin && !strcmp(is_odin, "1")) {
            s = gstrdup("Player 1");
        } else {
            s = gstrdup("Player 2");
        }
    }
    RET(s, 0);
}
static void fr_GetFriendPersonaName(CPU *c) {
    static uint32_t s_p1, s_p2;
    if (!s_p1) s_p1 = gstrdup("Player 1");
    if (!s_p2) s_p2 = gstrdup("Player 2");
    const char *is_odin = getenv("CC_IS_ODIN");
    if (is_odin && !strcmp(is_odin, "1")) {
        RET(s_p2, 2);
    } else {
        RET(s_p1, 2);
    }
}
static void fr_GetFriendCount(CPU *c) { RET(0, 1); }
static void fr_SetRichPresence(CPU *c) { RET(1, 2); }
static void fr_GetPersonaState(CPU *c) { RET(1, 0); }

static const ShimFn k_friends[] = {
    /* 0 */ fr_GetPersonaName, steam_stub_ret0_0, fr_GetPersonaState, fr_GetFriendCount,
    /* 4 */ steam_stub_ret0_3, steam_stub_ret0_1, steam_stub_ret0_1, fr_GetFriendPersonaName,
    /* 8 */ steam_stub_ret0_1, steam_stub_ret0_1, steam_stub_ret0_1, steam_stub_ret0_1,
    /* 12 */ steam_stub_ret0_1, steam_stub_ret0_1, steam_stub_ret0_1, steam_stub_ret0_1,
    /* 16 */ steam_stub_ret0_1, steam_stub_ret0_1, steam_stub_ret0_1, steam_stub_ret0_1,
    /* 20 */ steam_stub_ret0_1, steam_stub_ret0_1, steam_stub_ret0_1, steam_stub_ret0_1,
    /* 24 */ steam_stub_ret0_1, steam_stub_ret0_1, steam_stub_ret0_1, steam_stub_ret0_3,
    /* 28 */ steam_stub_ret0_1, steam_stub_ret0_3, steam_stub_ret0_2, steam_stub_ret0_2,
    /* 32 */ steam_stub_ret0_2, steam_stub_ret0_1, steam_stub_ret0_1, steam_stub_ret0_1,
    /* 36 */ steam_stub_ret0_1, steam_stub_ret0_1, steam_stub_ret0_1, steam_stub_ret0_1,
    /* 40 */ steam_stub_ret0_1, steam_stub_ret0_1, steam_stub_ret0_0, fr_SetRichPresence
};


/* --- ISteamUserStats012 --- */
static void st_SetAchievement(CPU *c) {
    LOG("steam: achievement %s", GSTR(ARG(0)));
    RET(1, 1);
}
static void st_GetAchievement(CPU *c) {
    if (ARG(1)) M8(ARG(1)) = 0;
    RET(1, 2);
}
static void st_StoreStats(CPU *c) { RET(1, 0); }
static void st_RequestCurrentStats(CPU *c) { RET(1, 0); }
static void st_GetStat(CPU *c) {
    if (ARG(1)) M32(ARG(1)) = 0;
    RET(1, 2);
}
static void st_SetStat(CPU *c) { RET(1, 2); }
static void st_FindLeaderboard(CPU *c) {
    LOG("steam: FindLeaderboard(%s)", GSTR(ARG(0)));
    RET64(0, 0, 1);
}
static void st_GetLeaderboardName(CPU *c) { if (!g_lb_name_buf) g_lb_name_buf = gstrdup("Leaderboard"); RET(g_lb_name_buf, 2); }
static void st_GetLeaderboardEntryCount(CPU *c) { RET(0, 2); }
static void st_DownloadLeaderboardEntries(CPU *c) { RET64(0, 0, 6); }
static void st_GetDownloadedLeaderboardEntry(CPU *c) { RET(0, 6); }
static void st_UploadLeaderboardScore(CPU *c) { RET64(0, 0, 6); }

static const ShimFn k_stats[] = {
    /* 0 */ st_RequestCurrentStats, st_GetStat, st_GetStat, st_SetStat,
    /* 4 */ st_SetStat, steam_stub_ret0_4, st_GetAchievement, st_SetAchievement,
    /* 8 */ steam_stub_ret0_1, steam_stub_ret0_3, st_StoreStats, steam_stub_ret0_1,
    /* 12 */ steam_stub_ret0_2, steam_stub_ret0_3, steam_stub_ret0_2, steam_stub_ret0_3,
    /* 16 */ steam_stub_ret0_3, steam_stub_ret0_3, steam_stub_ret0_4, steam_stub_ret0_2,
    /* 20 */ steam_stub_ret0_2, steam_stub_ret0_2, steam_stub_ret0_2, st_FindLeaderboard,
    /* 24 */ st_GetLeaderboardName, st_GetLeaderboardEntryCount, steam_stub_ret0_2, steam_stub_ret0_2,
    /* 28 */ steam_stub_ret0_2, steam_stub_ret0_2, st_DownloadLeaderboardEntries, st_UploadLeaderboardScore
};


/* --- ISteamInput006 / ISteamController008 --- */

static void in_Init(CPU *c) { RET(1, 1); }
static void in_Shutdown(CPU *c) { RET(1, 0); }
static void in_SetInputActionManifestFilePath(CPU *c) { RET(1, 1); }
static void in_RunFrame(CPU *c) { RET(0, 1); }
static void in_BWaitForData(CPU *c) { RET(1, 2); }
static void in_BNewDataAvailable(CPU *c) { RET(0, 0); }
static void in_GetConnectedControllers(CPU *c) { RET(0, 1); }
static void in_EnableDeviceCallbacks(CPU *c) { RET(0, 0); }
static void in_EnableActionEventCallbacks(CPU *c) { RET(0, 1); }

static uint32_t s_action_set_id = 1;
static void in_GetActionSetHandle(CPU *c) { RET64(s_action_set_id++, 0, 1); }
static void in_ActivateActionSet(CPU *c) { RET(0, 4); }
static void in_GetCurrentActionSet(CPU *c) { RET64(1, 0, 2); }
static void in_ActivateActionSetLayer(CPU *c) { RET(0, 4); }
static void in_DeactivateActionSetLayer(CPU *c) { RET(0, 4); }
static void in_DeactivateAllActionSetLayers(CPU *c) { RET(0, 2); }
static void in_GetActiveActionSetLayers(CPU *c) { RET(0, 3); }

static uint32_t s_digital_action_id = 100;
static void in_GetDigitalActionHandle(CPU *c) { RET64(s_digital_action_id++, 0, 1); }
static void in_GetDigitalActionData(CPU *c) {
    uint32_t pOut = ARG(0);
    if (pOut) {
        M8(pOut) = 0;     /* bState = false */
        M8(pOut + 1) = 1; /* bActive = true */
    }
    RET(pOut, 5);
}
static void in_GetDigitalActionOrigins(CPU *c) { RET(0, 7); }
static void in_GetStringForDigitalActionName(CPU *c) { RET(0, 2); }

static uint32_t s_analog_action_id = 200;
static void in_GetAnalogActionHandle(CPU *c) { RET64(s_analog_action_id++, 0, 1); }
static void in_GetAnalogActionData(CPU *c) {
    uint32_t pOut = ARG(0);
    if (pOut) {
        memset(MEM + pOut, 0, 16);
    }
    RET(pOut, 5);
}
static void in_GetAnalogActionOrigins(CPU *c) { RET(0, 7); }
static void in_GetGlyphPNGForActionOrigin(CPU *c) { RET(0, 3); }
static void in_GetGlyphSVGForActionOrigin(CPU *c) { RET(0, 3); }
static void in_GetGlyphForActionOrigin_Legacy(CPU *c) { RET(0, 1); }
static void in_GetStringForActionOrigin(CPU *c) { RET(0, 1); }
static void in_GetStringForAnalogActionName(CPU *c) { RET(0, 2); }
static void in_StopAnalogActionMomentum(CPU *c) { RET(0, 2); }
static void in_GetMotionData(CPU *c) {
    uint32_t pOut = ARG(0);
    if (pOut) memset(MEM + pOut, 0, 28);
    RET(pOut, 3);
}
static void in_TriggerVibration(CPU *c) { RET(0, 4); }
static void in_SetLEDColor(CPU *c) { RET(0, 6); }
static void in_TriggerHapticPulse(CPU *c) { RET(0, 4); }
static void in_TriggerVibrationExtended(CPU *c) { RET(0, 6); }
static void in_TriggerSimpleHapticEvent(CPU *c) { RET(0, 5); }
static void in_SetDualSenseTriggerEffect(CPU *c) { RET(0, 3); }
static void in_ShowBindingPanel(CPU *c) { RET(1, 2); }
static void in_GetInputTypeForHandle(CPU *c) { RET(2, 2); }

static const ShimFn k_input[] = {
    /* 0 */ in_Init,
    /* 1 */ in_Shutdown,
    /* 2 */ in_SetInputActionManifestFilePath,
    /* 3 */ in_RunFrame,
    /* 4 */ in_BWaitForData,
    /* 5 */ in_BNewDataAvailable,
    /* 6 */ in_GetConnectedControllers,
    /* 7 */ in_EnableDeviceCallbacks,
    /* 8 */ in_EnableActionEventCallbacks,
    /* 9 */ in_GetActionSetHandle,
    /* 10 */ in_ActivateActionSet,
    /* 11 */ in_GetCurrentActionSet,
    /* 12 */ in_ActivateActionSetLayer,
    /* 13 */ in_DeactivateActionSetLayer,
    /* 14 */ in_DeactivateAllActionSetLayers,
    /* 15 */ in_GetActiveActionSetLayers,
    /* 16 */ in_GetDigitalActionHandle,
    /* 17 */ in_GetDigitalActionData,
    /* 18 */ in_GetDigitalActionOrigins,
    /* 19 */ in_GetStringForDigitalActionName,
    /* 20 */ in_GetAnalogActionHandle,
    /* 21 */ in_GetAnalogActionData,
    /* 22 */ in_GetAnalogActionOrigins,
    /* 23 */ in_GetGlyphPNGForActionOrigin,
    /* 24 */ in_GetGlyphSVGForActionOrigin,
    /* 25 */ in_GetGlyphForActionOrigin_Legacy,
    /* 26 */ in_GetStringForActionOrigin,
    /* 27 */ in_GetStringForAnalogActionName,
    /* 28 */ in_StopAnalogActionMomentum,
    /* 29 */ in_GetMotionData,
    /* 30 */ in_TriggerVibration,
    /* 31 */ in_SetLEDColor,
    /* 32 */ in_TriggerHapticPulse,
    /* 33 */ in_TriggerVibrationExtended,
    /* 34 */ in_TriggerSimpleHapticEvent,
    /* 35 */ in_SetDualSenseTriggerEffect,
    /* 36 */ in_ShowBindingPanel,
    /* 37 */ in_GetInputTypeForHandle,
    /* 38 */ steam_stub_ret0_2,
    /* 39 */ steam_stub_ret0_2,
    /* 40 */ steam_stub_ret0_2
};


/* --- ISteamClient020 --- */
static uint32_t steam_obj(int k);
static void cl_GetISteamUser(CPU *c) { RET(steam_obj(STEAM_USER), 3); }
static void cl_GetISteamFriends(CPU *c) { RET(steam_obj(STEAM_FRIENDS), 3); }
static void cl_GetISteamUtils(CPU *c) { RET(steam_obj(STEAM_UTILS), 2); }
static void cl_GetISteamMatchmaking(CPU *c) { RET(steam_obj(STEAM_MATCHMAKING), 3); }
static void cl_GetISteamUserStats(CPU *c) { RET(steam_obj(STEAM_USERSTATS), 3); }
static void cl_GetISteamApps(CPU *c) { RET(steam_obj(STEAM_APPS), 3); }
static void cl_GetISteamNetworking(CPU *c) { RET(steam_obj(STEAM_NETWORKING), 3); }
static void cl_GetISteamRemoteStorage(CPU *c) { RET(steam_obj(STEAM_REMOTESTORAGE), 3); }
static void cl_GetISteamController(CPU *c) { RET(steam_obj(STEAM_CONTROLLER), 3); }
static void cl_GetISteamInput(CPU *c) { RET(steam_obj(STEAM_INPUT), 3); }
static void cl_GetISteamUGC(CPU *c) { RET(steam_obj(STEAM_UGC), 3); }

static const ShimFn k_client[] = {
    steam_stub_ret0_0, steam_stub_ret0_1, steam_stub_ret0_1, steam_stub_ret0_2,
    steam_stub_ret0_2, cl_GetISteamUser, steam_stub_ret0_3, steam_stub_ret0_2,
    cl_GetISteamFriends, cl_GetISteamUtils, cl_GetISteamMatchmaking, steam_stub_ret0_3,
    steam_stub_ret0_3, cl_GetISteamUserStats, steam_stub_ret0_3, cl_GetISteamApps,
    cl_GetISteamNetworking, cl_GetISteamRemoteStorage, steam_stub_ret0_3, steam_stub_ret0_3,
    steam_stub_ret0_0, steam_stub_ret0_0, steam_stub_ret0_1, steam_stub_ret0_3,
    steam_stub_ret0_3, steam_stub_ret0_3, cl_GetISteamController, cl_GetISteamUGC,
    steam_stub_ret0_3, steam_stub_ret0_3, steam_stub_ret0_3, steam_stub_ret0_3,
    steam_stub_ret0_3, steam_stub_ret0_3, steam_stub_ret0_3, steam_stub_ret0_3,
    steam_stub_ret0_3, steam_stub_ret0_3, cl_GetISteamInput
};


/* =========================================================================
 * Networking, Matchmaking & LAN Co-op (Goldberg P2P Architecture)
 * ========================================================================= */

#define MAX_REG_CBS 64
typedef struct {
    uint32_t pCallback;
    int iCallback;
    int active;
} RegCallback;
static RegCallback g_reg_cbs[MAX_REG_CBS];

#define MAX_CALL_RESULTS 32
typedef struct {
    uint64_t hAPICall;
    int iCallback;
    uint32_t pCallback;
    uint8_t data[128];
    uint32_t size;
    int ready;
    int dispatched;
    uint32_t ready_ticks;
} PendingCallResult;
static PendingCallResult g_call_results[MAX_CALL_RESULTS];

#define MAX_PENDING_CBS 32
typedef struct {
    int iCallback;
    uint8_t data[128];
    uint32_t size;
    int dispatched;
} PendingCallback;
static PendingCallback g_pending_cbs[MAX_PENDING_CBS];

static uint32_t g_cb_buf = 0;

static void queue_call_result_delayed(uint64_t hAPICall, int iCallback, const void *data, uint32_t size, uint32_t delay_ms) {
    for (int i = 0; i < MAX_CALL_RESULTS; i++) {
        if (!g_call_results[i].ready || g_call_results[i].dispatched) {
            g_call_results[i].hAPICall = hAPICall;
            g_call_results[i].iCallback = iCallback;
            if (data && size > 0 && size <= sizeof(g_call_results[i].data)) {
                memcpy(g_call_results[i].data, data, size);
                g_call_results[i].size = size;
            } else {
                g_call_results[i].size = 0;
            }
            g_call_results[i].ready = 1;
            g_call_results[i].dispatched = 0;
            g_call_results[i].ready_ticks = delay_ms ? (SDL_GetTicks() + delay_ms) : 0;
            LOG("queue_call_result: hAPICall=%llu, iCallback=%d, size=%u, delay=%u ms",
                (unsigned long long)hAPICall, iCallback, size, delay_ms);
            return;
        }
    }
}

static void queue_call_result(uint64_t hAPICall, int iCallback, const void *data, uint32_t size) {
    queue_call_result_delayed(hAPICall, iCallback, data, size, 0);
}

static void queue_callback(int iCallback, const void *data, uint32_t size) {
    for (int i = 0; i < MAX_PENDING_CBS; i++) {
        if (!g_pending_cbs[i].size || g_pending_cbs[i].dispatched) {
            g_pending_cbs[i].iCallback = iCallback;
            if (data && size > 0 && size <= sizeof(g_pending_cbs[i].data)) {
                memcpy(g_pending_cbs[i].data, data, size);
                g_pending_cbs[i].size = size;
            } else {
                g_pending_cbs[i].size = 0;
            }
            g_pending_cbs[i].dispatched = 0;
            LOG("queue_callback: iCallback=%d, size=%u", iCallback, size);
            return;
        }
    }
}

#define MAX_LOBBY_DATA 64
#define MAX_LOBBY_MEMBERS 4
typedef struct {
    char key[64];
    char val[128];
} LobbyKeyValue;

typedef struct {
    uint64_t lobby_id;
    uint64_t owner_id;
    uint32_t host_ip;
    uint16_t host_port;
    uint32_t member_count;
    uint64_t members[MAX_LOBBY_MEMBERS];
    int max_members;
    int lobby_type;
    int joinable;
    int num_data;
    LobbyKeyValue data[MAX_LOBBY_DATA];
} LobbyState;

static LobbyState g_current_lobby = {0};

#define MAX_DISCOVERED_LOBBIES 16
static LobbyState g_discovered_lobbies[MAX_DISCOVERED_LOBBIES];
static uint32_t g_discovered_last_seen[MAX_DISCOVERED_LOBBIES];
static int g_num_discovered_lobbies = 0;

#define MAX_P2P_PKTS 64
#define MAX_P2P_DATA 1400
typedef struct {
    uint64_t sender;
    uint8_t channel;
    uint16_t len;
    uint8_t data[MAX_P2P_DATA];
    int in_use;
} P2PPacketEntry;

static P2PPacketEntry g_p2p_queue[MAX_P2P_PKTS];
static int g_p2p_head = 0;
static int g_p2p_tail = 0;

#define CC_PORT 47584
#define CC_MAGIC 0x43434D50 /* "CCMP" */
enum {
    CC_MSG_BEACON   = 1,
    CC_MSG_QUERY    = 2,
    CC_MSG_JOIN_REQ = 3,
    CC_MSG_JOIN_ACK = 4,
    CC_MSG_P2P      = 5
};

static int g_net_sock = -1;
static uint16_t g_net_port = 0;
static uint32_t g_last_beacon_ticks = 0;

#define MAX_PEERS 8
typedef struct {
    uint64_t steam_id;
    struct sockaddr_in addr;
    int active;
} NetPeer;
static NetPeer g_peers[MAX_PEERS];

static void net_register_peer(uint64_t steam_id, const struct sockaddr_in *addr) {
    if (!steam_id || !addr) return;
    for (int i = 0; i < MAX_PEERS; i++) {
        if (g_peers[i].active && g_peers[i].steam_id == steam_id) {
            g_peers[i].addr = *addr;
            return;
        }
    }
    for (int i = 0; i < MAX_PEERS; i++) {
        if (!g_peers[i].active) {
            g_peers[i].steam_id = steam_id;
            g_peers[i].addr = *addr;
            g_peers[i].active = 1;
            LOG("net: registered peer %llu at %s:%d",
                (unsigned long long)steam_id, inet_ntoa(addr->sin_addr), ntohs(addr->sin_port));
            return;
        }
    }
}

static void net_send_bcast(const uint8_t *pkt, int len);

static void net_init(void) {
    if (g_net_sock >= 0) return;
    g_net_sock = socket(AF_INET, SOCK_DGRAM, 0);
    if (g_net_sock < 0) {
        LOG("net: failed to create UDP socket: %s", strerror(errno));
        return;
    }
    int opt = 1;
    setsockopt(g_net_sock, SOL_SOCKET, SO_BROADCAST, &opt, sizeof(opt));
    setsockopt(g_net_sock, SOL_SOCKET, SO_REUSEADDR, &opt, sizeof(opt));
#ifdef SO_REUSEPORT
    setsockopt(g_net_sock, SOL_SOCKET, SO_REUSEPORT, &opt, sizeof(opt));
#endif
    fcntl(g_net_sock, F_SETFL, O_NONBLOCK);

    struct sockaddr_in sin;
    memset(&sin, 0, sizeof(sin));
    sin.sin_family = AF_INET;
    sin.sin_addr.s_addr = htonl(INADDR_ANY);
    sin.sin_port = htons(CC_PORT);

    if (bind(g_net_sock, (struct sockaddr *)&sin, sizeof(sin)) < 0) {
        LOG("net: bind to port %d failed (%s), binding to ephemeral port", CC_PORT, strerror(errno));
        sin.sin_port = htons(0);
        bind(g_net_sock, (struct sockaddr *)&sin, sizeof(sin));
    }
    socklen_t slen = sizeof(sin);
    getsockname(g_net_sock, (struct sockaddr *)&sin, &slen);
    g_net_port = ntohs(sin.sin_port);
    LOG("net: UDP socket bound on port %u", g_net_port);

    /* Multicast join for 239.255.43.21 */
    struct ip_mreq mreq;
    memset(&mreq, 0, sizeof(mreq));
    mreq.imr_multiaddr.s_addr = inet_addr("239.255.43.21");
    mreq.imr_interface.s_addr = htonl(INADDR_ANY);
    setsockopt(g_net_sock, IPPROTO_IP, IP_ADD_MEMBERSHIP, &mreq, sizeof(mreq));
    int loop = 1;
    setsockopt(g_net_sock, IPPROTO_IP, IP_MULTICAST_LOOP, &loop, sizeof(loop));
}

static void net_send_bcast(const uint8_t *pkt, int len) {
    if (g_net_sock < 0 || len <= 0) return;
    struct sockaddr_in dst;
    memset(&dst, 0, sizeof(dst));
    dst.sin_family = AF_INET;
    dst.sin_port = htons(CC_PORT);

    /* 1. Global broadcast */
    dst.sin_addr.s_addr = htonl(INADDR_BROADCAST);
    sendto(g_net_sock, pkt, len, 0, (struct sockaddr *)&dst, sizeof(dst));

    /* 2. Multicast */
    dst.sin_addr.s_addr = inet_addr("239.255.43.21");
    sendto(g_net_sock, pkt, len, 0, (struct sockaddr *)&dst, sizeof(dst));

    /* 3. Subnet broadcast via getifaddrs */
    struct ifaddrs *ifaddr = NULL;
    if (getifaddrs(&ifaddr) == 0) {
        for (struct ifaddrs *ifa = ifaddr; ifa != NULL; ifa = ifa->ifa_next) {
            if (ifa->ifa_addr && ifa->ifa_addr->sa_family == AF_INET) {
                if ((ifa->ifa_flags & IFF_BROADCAST) && ifa->ifa_broadaddr) {
                    struct sockaddr_in *baddr = (struct sockaddr_in *)ifa->ifa_broadaddr;
                    dst.sin_addr = baddr->sin_addr;
                    sendto(g_net_sock, pkt, len, 0, (struct sockaddr *)&dst, sizeof(dst));
                }
            }
        }
        freeifaddrs(ifaddr);
    }

    /* 4. Neighbors from /proc/net/arp */
    FILE *arp = fopen("/proc/net/arp", "r");
    if (arp) {
        char line[256];
        if (fgets(line, sizeof(line), arp)) { /* header */ }
        while (fgets(line, sizeof(line), arp)) {
            char ip_str[64];
            if (sscanf(line, "%63s", ip_str) == 1) {
                if (inet_aton(ip_str, &dst.sin_addr) != 0) {
                    sendto(g_net_sock, pkt, len, 0, (struct sockaddr *)&dst, sizeof(dst));
                }
            }
        }
        fclose(arp);
    }
}

static int net_build_beacon_pkt(uint8_t *pkt, int max_len) {
    if (!g_current_lobby.lobby_id) return 0;
    uint32_t magic = CC_MAGIC;
    uint8_t type = CC_MSG_BEACON;
    int off = 0;

    memcpy(pkt + off, &magic, 4); off += 4;
    pkt[off++] = type;
    memcpy(pkt + off, &g_current_lobby.lobby_id, 8); off += 8;
    memcpy(pkt + off, &g_current_lobby.owner_id, 8); off += 8;
    pkt[off++] = (uint8_t)g_current_lobby.member_count;
    pkt[off++] = (uint8_t)g_current_lobby.max_members;
    uint16_t ndata = (uint16_t)g_current_lobby.num_data;
    memcpy(pkt + off, &ndata, 2); off += 2;

    for (int i = 0; i < g_current_lobby.num_data && off < max_len - 100; i++) {
        int klen = strlen(g_current_lobby.data[i].key);
        int vlen = strlen(g_current_lobby.data[i].val);
        if (off + klen + vlen + 2 < max_len) {
            memcpy(pkt + off, g_current_lobby.data[i].key, klen + 1); off += klen + 1;
            memcpy(pkt + off, g_current_lobby.data[i].val, vlen + 1); off += vlen + 1;
        }
    }
    return off;
}

static void net_broadcast_beacon(void) {
    if (g_net_sock < 0 || !g_current_lobby.lobby_id) return;
    if (g_current_lobby.owner_id != get_local_steam_id()) return;

    uint8_t pkt[1024];
    int len = net_build_beacon_pkt(pkt, sizeof(pkt));
    if (len > 0) {
        net_send_bcast(pkt, len);
    }
}

static void net_send_beacon_to(const struct sockaddr_in *dest) {
    if (g_net_sock < 0 || !g_current_lobby.lobby_id || !dest) return;
    uint8_t pkt[1024];
    int len = net_build_beacon_pkt(pkt, sizeof(pkt));
    if (len > 0) {
        sendto(g_net_sock, pkt, len, 0, (const struct sockaddr *)dest, sizeof(*dest));
    }
}

static void net_send_lobby_query(void) {
    if (g_net_sock < 0) net_init();
    if (g_net_sock < 0) return;

    uint8_t pkt[8];
    uint32_t magic = CC_MAGIC;
    memcpy(pkt, &magic, 4);
    pkt[4] = CC_MSG_QUERY;
    net_send_bcast(pkt, 5);
}

static void net_send_join_req(uint64_t lobby_id, const struct sockaddr_in *dest) {
    if (g_net_sock < 0 || !dest) return;
    uint8_t pkt[32];
    uint32_t magic = CC_MAGIC;
    int off = 0;
    memcpy(pkt + off, &magic, 4); off += 4;
    pkt[off++] = CC_MSG_JOIN_REQ;
    memcpy(pkt + off, &lobby_id, 8); off += 8;
    uint64_t my_id = get_local_steam_id();
    memcpy(pkt + off, &my_id, 8); off += 8;
    sendto(g_net_sock, pkt, off, 0, (const struct sockaddr *)dest, sizeof(*dest));
}

static void net_send_p2p(uint64_t remote, int channel, const uint8_t *data, uint32_t len) {
    if (g_net_sock < 0 || len == 0 || len > MAX_P2P_DATA) return;
    const struct sockaddr_in *target = NULL;
    for (int i = 0; i < MAX_PEERS; i++) {
        if (g_peers[i].active && g_peers[i].steam_id == remote) {
            target = &g_peers[i].addr;
            break;
        }
    }
    if (!target) return;

    uint8_t pkt[MAX_P2P_DATA + 32];
    uint32_t magic = CC_MAGIC;
    int off = 0;
    memcpy(pkt + off, &magic, 4); off += 4;
    pkt[off++] = CC_MSG_P2P;
    pkt[off++] = (uint8_t)channel;
    uint64_t my_id = get_local_steam_id();
    memcpy(pkt + off, &my_id, 8); off += 8;
    uint16_t ulen = (uint16_t)len;
    memcpy(pkt + off, &ulen, 2); off += 2;
    memcpy(pkt + off, data, len); off += len;
    sendto(g_net_sock, pkt, off, 0, (const struct sockaddr *)target, sizeof(*target));
}

static int net_check_packet(int channel, uint32_t *out_sz) {
    int idx = g_p2p_tail;
    while (idx != g_p2p_head) {
        if (g_p2p_queue[idx].in_use && g_p2p_queue[idx].channel == channel) {
            if (out_sz) *out_sz = g_p2p_queue[idx].len;
            return 1;
        }
        idx = (idx + 1) % MAX_P2P_PKTS;
    }
    return 0;
}

static int net_read_packet(int channel, uint8_t *dest, uint32_t max_dest, uint32_t *actual_len, uint64_t *sender) {
    int idx = g_p2p_tail;
    while (idx != g_p2p_head) {
        if (g_p2p_queue[idx].in_use && g_p2p_queue[idx].channel == channel) {
            uint32_t to_copy = g_p2p_queue[idx].len;
            if (dest && max_dest > 0) {
                if (to_copy > max_dest) to_copy = max_dest;
                memcpy(dest, g_p2p_queue[idx].data, to_copy);
            }
            if (actual_len) *actual_len = to_copy;
            if (sender) *sender = g_p2p_queue[idx].sender;
            g_p2p_queue[idx].in_use = 0;
            if (idx == g_p2p_tail) {
                g_p2p_tail = (g_p2p_tail + 1) % MAX_P2P_PKTS;
            }
            return 1;
        }
        idx = (idx + 1) % MAX_P2P_PKTS;
    }
    return 0;
}

static void net_pump_events(void) {
    if (g_net_sock < 0) net_init();
    if (g_net_sock < 0) return;

    /* Periodic beacon broadcast for host */
    uint32_t now = SDL_GetTicks();
    if (g_current_lobby.lobby_id && g_current_lobby.owner_id == get_local_steam_id()) {
        if (now - g_last_beacon_ticks >= 1000) {
            net_broadcast_beacon();
            g_last_beacon_ticks = now;
        }
    }

    /* Process pending incoming UDP packets */
    uint8_t buf[2048];
    struct sockaddr_in from;
    socklen_t from_len = sizeof(from);

    while (1) {
        ssize_t n = recvfrom(g_net_sock, buf, sizeof(buf), 0, (struct sockaddr *)&from, &from_len);
        if (n <= 0) break;
        if (n < 5) continue;

        uint32_t magic;
        memcpy(&magic, buf, 4);
        if (magic != CC_MAGIC) continue;

        uint8_t msg_type = buf[4];
        if (msg_type == CC_MSG_BEACON && n >= 24) {
            uint64_t lobby_id, owner_id;
            memcpy(&lobby_id, buf + 5, 8);
            memcpy(&owner_id, buf + 13, 8);
            if (owner_id == get_local_steam_id()) continue;

            uint8_t members = buf[21];
            uint8_t max_members = buf[22];
            uint16_t ndata = 0;
            if (n >= 25) memcpy(&ndata, buf + 23, 2);

            int found_idx = -1;
            for (int i = 0; i < g_num_discovered_lobbies; i++) {
                if (g_discovered_lobbies[i].lobby_id == lobby_id) {
                    found_idx = i;
                    break;
                }
            }
            if (found_idx < 0 && g_num_discovered_lobbies < MAX_DISCOVERED_LOBBIES) {
                found_idx = g_num_discovered_lobbies++;
            }
            if (found_idx >= 0) {
                LobbyState *l = &g_discovered_lobbies[found_idx];
                l->lobby_id = lobby_id;
                l->owner_id = owner_id;
                l->host_ip = from.sin_addr.s_addr;
                l->host_port = ntohs(from.sin_port);
                l->member_count = members;
                l->max_members = max_members;
                g_discovered_last_seen[found_idx] = now;

                int off = 25;
                l->num_data = 0;
                for (int k = 0; k < (int)ndata && off < n && l->num_data < MAX_LOBBY_DATA; k++) {
                    const char *kstr = (const char *)(buf + off);
                    int klen = strlen(kstr);
                    off += klen + 1;
                    if (off >= n) break;
                    const char *vstr = (const char *)(buf + off);
                    int vlen = strlen(vstr);
                    off += vlen + 1;
                    strncpy(l->data[l->num_data].key, kstr, sizeof(l->data[0].key) - 1);
                    strncpy(l->data[l->num_data].val, vstr, sizeof(l->data[0].val) - 1);
                    l->num_data++;
                }
                net_register_peer(owner_id, &from);
            }
        } else if (msg_type == CC_MSG_QUERY) {
            if (g_current_lobby.lobby_id && g_current_lobby.owner_id == get_local_steam_id()) {
                net_send_beacon_to(&from);
                net_broadcast_beacon();
            }
        } else if (msg_type == CC_MSG_JOIN_REQ && n >= 21) {
            uint64_t req_lobby_id, client_id;
            memcpy(&req_lobby_id, buf + 5, 8);
            memcpy(&client_id, buf + 13, 8);
            if (g_current_lobby.lobby_id == req_lobby_id && g_current_lobby.owner_id == get_local_steam_id()) {
                net_register_peer(client_id, &from);
                if (g_current_lobby.member_count < (uint32_t)g_current_lobby.max_members) {
                    int slot = g_current_lobby.member_count;
                    g_current_lobby.members[slot] = client_id;
                    g_current_lobby.member_count++;

                    uint8_t ack[24];
                    uint32_t m = CC_MAGIC;
                    memcpy(ack, &m, 4);
                    ack[4] = CC_MSG_JOIN_ACK;
                    memcpy(ack + 5, &req_lobby_id, 8);
                    ack[13] = (uint8_t)slot;
                    sendto(g_net_sock, ack, 14, 0, (struct sockaddr *)&from, sizeof(from));

                    struct {
                        uint64_t m_ulSteamIDLobby;
                        uint64_t m_ulSteamIDUserChanged;
                        uint64_t m_ulSteamIDMakingChange;
                        uint32_t m_rgfChatMemberStateChange;
                    } __attribute__((packed)) cu;
                    cu.m_ulSteamIDLobby = g_current_lobby.lobby_id;
                    cu.m_ulSteamIDUserChanged = client_id;
                    cu.m_ulSteamIDMakingChange = client_id;
                    cu.m_rgfChatMemberStateChange = 1;
                    queue_callback(506, &cu, sizeof(cu));
                    LOG("net: client %llu joined lobby, member_count=%d", (unsigned long long)client_id, g_current_lobby.member_count);
                }
            }
        } else if (msg_type == CC_MSG_JOIN_ACK && n >= 13) {
            uint64_t ack_lobby_id;
            memcpy(&ack_lobby_id, buf + 5, 8);
            LOG("net: received JOIN_ACK for lobby %llu", (unsigned long long)ack_lobby_id);
            g_current_lobby.lobby_id = ack_lobby_id;
            struct {
                uint64_t m_ulSteamIDLobby;
                uint32_t m_rgfChatPermissions;
                uint8_t  m_bLocked;
                uint8_t  _pad[3];
                uint32_t m_EChatRoomEnterResponse;
            } __attribute__((packed)) le;
            le.m_ulSteamIDLobby = ack_lobby_id;
            le.m_rgfChatPermissions = 0xFFFFFFFF;
            le.m_bLocked = 0;
            le._pad[0] = le._pad[1] = le._pad[2] = 0;
            le.m_EChatRoomEnterResponse = 1;
            queue_callback(504, &le, sizeof(le));
        } else if (msg_type == CC_MSG_P2P && n >= 16) {
            uint8_t channel = buf[5];
            uint64_t sender_id;
            memcpy(&sender_id, buf + 6, 8);
            uint16_t plen;
            memcpy(&plen, buf + 14, 2);
            if (plen > 0 && plen <= MAX_P2P_DATA && 16 + plen <= n) {
                net_register_peer(sender_id, &from);
                int next = (g_p2p_head + 1) % MAX_P2P_PKTS;
                if (next != g_p2p_tail) {
                    P2PPacketEntry *pkt = &g_p2p_queue[g_p2p_head];
                    pkt->sender = sender_id;
                    pkt->channel = channel;
                    pkt->len = plen;
                    memcpy(pkt->data, buf + 16, plen);
                    pkt->in_use = 1;
                    g_p2p_head = next;
                }
                struct {
                    uint64_t m_steamIDRemote;
                } __attribute__((packed)) req;
                req.m_steamIDRemote = sender_id;
                queue_callback(1202, &req, sizeof(req));
            }
        }
    }
}

/* --- ISteamNetworking006 Implementation --- */
static void net_SendP2PPacket(CPU *c) {
    uint64_t remote = ((uint64_t)ARG(1) << 32) | ARG(0);
    uint32_t pubData = ARG(2);
    uint32_t cubData = ARG(3);
    int nChannel = (int)ARG(5);
    if (pubData && cubData > 0) {
        net_send_p2p(remote, nChannel, (const uint8_t *)(MEM + pubData), cubData);
    }
    RET(1, 6);
}
static void net_IsP2PPacketAvailable(CPU *c) {
    uint32_t pMsgSize = ARG(0);
    int nChannel = (int)ARG(1);
    uint32_t sz = 0;
    int avail = net_check_packet(nChannel, &sz);
    if (avail && pMsgSize) {
        M32(pMsgSize) = sz;
    }
    RET(avail ? 1 : 0, 2);
}
static void net_ReadP2PPacket(CPU *c) {
    uint32_t pubDest = ARG(0);
    uint32_t cubDest = ARG(1);
    uint32_t pcubMsgSize = ARG(2);
    uint32_t psteamIDRemote = ARG(3);
    int nChannel = (int)ARG(4);
    uint64_t sender = 0;
    uint32_t actual = 0;
    int ok = net_read_packet(nChannel, pubDest ? (uint8_t *)(MEM + pubDest) : NULL, cubDest, &actual, &sender);
    if (ok) {
        if (pcubMsgSize) M32(pcubMsgSize) = actual;
        if (psteamIDRemote) {
            M32(psteamIDRemote) = (uint32_t)(sender & 0xFFFFFFFF);
            M32(psteamIDRemote + 4) = (uint32_t)(sender >> 32);
        }
        RET(1, 5);
    }
    RET(0, 5);
}
static void net_AcceptP2PSessionWithUser(CPU *c) { RET(1, 2); }

static const ShimFn k_net[] = {
    /* 0: SendP2PPacket */               net_SendP2PPacket,
    /* 1: IsP2PPacketAvailable */        net_IsP2PPacketAvailable,
    /* 2: ReadP2PPacket */               net_ReadP2PPacket,
    /* 3: AcceptP2PSessionWithUser */    net_AcceptP2PSessionWithUser,
    /* 4: CloseP2PSessionWithUser */     steam_stub_ret0_2,
    /* 5: CloseP2PChannelWithUser */     steam_stub_ret0_3,
    /* 6: GetP2PSessionState */          steam_stub_ret0_3,
    /* 7: AllowP2PPacketRelay */         steam_stub_ret0_1,
    /* 8: CreateListenSocket */          steam_stub_ret0_4,
    /* 9: CreateP2PConnectionSocket */   steam_stub_ret0_5,
    /* 10: CreateConnection */           steam_stub_ret0_3,
    /* 11: DestroySocket */              steam_stub_ret0_2,
    /* 12: DestroyListenSocket */        steam_stub_ret0_2,
    /* 13: SendDataOnSocket */           steam_stub_ret0_4,
    /* 14: IsDataAvailableOnSocket */    steam_stub_ret0_2,
    /* 15: RetrieveDataFromSocket */     steam_stub_ret0_4,
    /* 16: IsDataAvailable */            steam_stub_ret0_3,
    /* 17: RetrieveData */               steam_stub_ret0_5,
    /* 18: GetSocketInfo */              steam_stub_ret0_5,
    /* 19: GetListenSocketInfo */        steam_stub_ret0_3,
    /* 20: GetSocketConnectionType */    steam_stub_ret0_1,
    /* 21: GetMaxPacketSize */           steam_stub_ret0_1
};

/* --- ISteamMatchmaking009 Implementation --- */
static uint64_t g_pending_lobby_query_call = 0;
static uint32_t g_lobby_query_start_ticks = 0;

static void match_RequestLobbyList(CPU *c) {
    static uint64_t s_call_seq = 100;
    s_call_seq++;
    uint64_t call_id = s_call_seq;
    LOG("matchmaking: RequestLobbyList() -> call %llu", (unsigned long long)call_id);
    net_send_lobby_query();

    g_pending_lobby_query_call = call_id;
    g_lobby_query_start_ticks = SDL_GetTicks();

    RET64((uint32_t)(call_id & 0xFFFFFFFF), (uint32_t)(call_id >> 32), 0);
}
static void match_AddRequestLobbyListStringFilter(CPU *c) {
    LOG("matchmaking: AddStringFilter(key='%s', val='%s', cmp=%d)",
        GSTR(ARG(0)) ? GSTR(ARG(0)) : "null", GSTR(ARG(1)) ? GSTR(ARG(1)) : "null", ARG(2));
    RET(0, 3);
}
static void match_AddRequestLobbyListNumericalFilter(CPU *c) {
    LOG("matchmaking: AddNumFilter(key='%s', val=%d, cmp=%d)",
        GSTR(ARG(0)) ? GSTR(ARG(0)) : "null", (int)ARG(1), ARG(2));
    RET(0, 3);
}
static void match_AddRequestLobbyListDistanceFilter(CPU *c) {
    LOG("matchmaking: AddDistanceFilter(filter=%d)", ARG(0));
    RET(0, 1);
}
static void match_AddRequestLobbyListResultCountFilter(CPU *c) {
    LOG("matchmaking: AddResultCountFilter(maxResults=%d)", ARG(0));
    RET(0, 1);
}
static void match_GetLobbyByIndex(CPU *c) {
    uint32_t out = ARG(0);
    int idx = (int)ARG(1);
    uint64_t lobby_id = 0;
    if (idx >= 0 && idx < g_num_discovered_lobbies) {
        lobby_id = g_discovered_lobbies[idx].lobby_id;
    } else if (g_current_lobby.lobby_id) {
        lobby_id = g_current_lobby.lobby_id;
    }
    LOG("matchmaking: GetLobbyByIndex(out=%08x, idx=%d) -> %llu", out, idx, (unsigned long long)lobby_id);
    if (out) {
        M32(out) = (uint32_t)(lobby_id & 0xFFFFFFFF);
        M32(out + 4) = (uint32_t)(lobby_id >> 32);
    }
    RET(out, 2);
}
static void match_CreateLobby(CPU *c) {
    int type = ARG(0);
    int maxMembers = ARG(1);
    LOG("matchmaking: CreateLobby(type=%d, maxMembers=%d)", type, maxMembers);
    static uint64_t s_call_seq = 200;
    s_call_seq++;
    uint64_t call_id = s_call_seq;

    uint64_t my_id = get_local_steam_id();
    g_current_lobby.lobby_id = 0x0186000000000001ULL | ((my_id & 0xFFFFULL) << 16);
    g_current_lobby.owner_id = my_id;
    g_current_lobby.member_count = 1;
    g_current_lobby.members[0] = my_id;
    g_current_lobby.max_members = maxMembers ? maxMembers : 4;
    g_current_lobby.lobby_type = type;
    g_current_lobby.joinable = 1;
    g_current_lobby.num_data = 0;

    struct {
        uint32_t m_eResult;
        uint32_t _pad;
        uint64_t m_ulSteamIDLobby;
    } __attribute__((packed)) cr;
    cr.m_eResult = 1;
    cr._pad = 0;
    cr.m_ulSteamIDLobby = g_current_lobby.lobby_id;
    queue_call_result(call_id, 513, &cr, sizeof(cr));

    struct {
        uint64_t m_ulSteamIDLobby;
        uint32_t m_rgfChatPermissions;
        uint8_t  m_bLocked;
        uint8_t  _pad[3];
        uint32_t m_EChatRoomEnterResponse;
    } __attribute__((packed)) le;
    le.m_ulSteamIDLobby = g_current_lobby.lobby_id;
    le.m_rgfChatPermissions = 0xFFFFFFFF;
    le.m_bLocked = 0;
    le._pad[0] = le._pad[1] = le._pad[2] = 0;
    le.m_EChatRoomEnterResponse = 1;
    queue_callback(504, &le, sizeof(le));

    net_broadcast_beacon();
    RET64((uint32_t)(call_id & 0xFFFFFFFF), (uint32_t)(call_id >> 32), 2);
}
static void match_JoinLobby(CPU *c) {
    uint64_t lobbyID = ((uint64_t)ARG(1) << 32) | ARG(0);
    LOG("matchmaking: JoinLobby(lobbyID=%llu)", (unsigned long long)lobbyID);
    static uint64_t s_call_seq = 300;
    s_call_seq++;
    uint64_t call_id = s_call_seq;

    int found_idx = -1;
    for (int i = 0; i < g_num_discovered_lobbies; i++) {
        if (g_discovered_lobbies[i].lobby_id == lobbyID) {
            found_idx = i;
            break;
        }
    }
    if (found_idx >= 0) {
        g_current_lobby = g_discovered_lobbies[found_idx];
        const struct sockaddr_in *host_addr = NULL;
        for (int j = 0; j < MAX_PEERS; j++) {
            if (g_peers[j].active && g_peers[j].steam_id == g_discovered_lobbies[found_idx].owner_id) {
                host_addr = &g_peers[j].addr;
                break;
            }
        }
        if (host_addr) {
            net_send_join_req(lobbyID, host_addr);
        }
    } else {
        g_current_lobby.lobby_id = lobbyID;
    }

    uint64_t my_id = get_local_steam_id();
    int has_me = 0;
    for (int i = 0; i < g_current_lobby.member_count; i++) {
        if (g_current_lobby.members[i] == my_id) { has_me = 1; break; }
    }
    if (!has_me && g_current_lobby.member_count < MAX_LOBBY_MEMBERS) {
        g_current_lobby.members[g_current_lobby.member_count++] = my_id;
    }

    struct {
        uint64_t m_ulSteamIDLobby;
        uint32_t m_rgfChatPermissions;
        uint8_t  m_bLocked;
        uint8_t  _pad[3];
        uint32_t m_EChatRoomEnterResponse;
    } __attribute__((packed)) le;
    le.m_ulSteamIDLobby = lobbyID;
    le.m_rgfChatPermissions = 0xFFFFFFFF;
    le.m_bLocked = 0;
    le._pad[0] = le._pad[1] = le._pad[2] = 0;
    le.m_EChatRoomEnterResponse = 1;
    queue_call_result(call_id, 504, &le, sizeof(le));
    queue_callback(504, &le, sizeof(le));

    RET64((uint32_t)(call_id & 0xFFFFFFFF), (uint32_t)(call_id >> 32), 2);
}
static void match_LeaveLobby(CPU *c) {
    LOG("matchmaking: LeaveLobby()");
    g_current_lobby.lobby_id = 0;
    g_current_lobby.member_count = 0;
    RET(0, 2);
}
static void match_GetNumLobbyMembers(CPU *c) {
    LOG("matchmaking: GetNumLobbyMembers() -> %d", g_current_lobby.member_count);
    RET(g_current_lobby.member_count > 0 ? g_current_lobby.member_count : 1, 2);
}
static void match_GetLobbyMemberByIndex(CPU *c) {
    uint32_t out = ARG(0);
    uint32_t iMember = ARG(3);
    uint64_t member_id = get_local_steam_id();
    if (iMember < g_current_lobby.member_count) {
        member_id = g_current_lobby.members[iMember];
    }
    LOG("matchmaking: GetLobbyMemberByIndex(out=%08x, idx=%d) -> %llu", out, iMember, (unsigned long long)member_id);
    if (out) {
        M32(out) = (uint32_t)(member_id & 0xFFFFFFFF);
        M32(out + 4) = (uint32_t)(member_id >> 32);
    }
    RET(out, 4);
}
static void match_GetLobbyData(CPU *c) {
    const char *key = GSTR(ARG(2));
    static uint32_t s_res_buf = 0;
    if (!s_res_buf) s_res_buf = gmalloc(256);

    const char *found_val = "";
    if (key) {
        for (int i = 0; i < g_current_lobby.num_data; i++) {
            if (!strcmp(g_current_lobby.data[i].key, key)) {
                found_val = g_current_lobby.data[i].val;
                break;
            }
        }
    }
    snprintf((char *)(MEM + s_res_buf), 256, "%s", found_val);
    LOG("matchmaking: GetLobbyData(key='%s') -> '%s'", key ? key : "null", found_val);
    RET(s_res_buf, 3);
}
static void match_SetLobbyData(CPU *c) {
    const char *key = GSTR(ARG(2));
    const char *val = GSTR(ARG(3));
    LOG("matchmaking: SetLobbyData(key='%s', val='%s')", key ? key : "null", val ? val : "null");
    if (key && val) {
        int found = 0;
        for (int i = 0; i < g_current_lobby.num_data; i++) {
            if (!strcmp(g_current_lobby.data[i].key, key)) {
                strncpy(g_current_lobby.data[i].val, val, sizeof(g_current_lobby.data[i].val) - 1);
                found = 1;
                break;
            }
        }
        if (!found && g_current_lobby.num_data < MAX_LOBBY_DATA) {
            strncpy(g_current_lobby.data[g_current_lobby.num_data].key, key, sizeof(g_current_lobby.data[0].key) - 1);
            strncpy(g_current_lobby.data[g_current_lobby.num_data].val, val, sizeof(g_current_lobby.data[0].val) - 1);
            g_current_lobby.num_data++;
        }
        net_broadcast_beacon();
    }
    RET(1, 4);
}
static void match_GetLobbyDataCount(CPU *c) {
    RET(g_current_lobby.num_data, 2);
}
static void match_GetLobbyDataByIndex(CPU *c) {
    int iData = (int)ARG(2);
    uint32_t pKey = ARG(3);
    uint32_t cchKey = ARG(4);
    uint32_t pVal = ARG(5);
    uint32_t cchVal = ARG(6);
    if (iData >= 0 && iData < g_current_lobby.num_data) {
        if (pKey && cchKey > 0) snprintf((char *)(MEM + pKey), cchKey, "%s", g_current_lobby.data[iData].key);
        if (pVal && cchVal > 0) snprintf((char *)(MEM + pVal), cchVal, "%s", g_current_lobby.data[iData].val);
        RET(1, 7);
    }
    RET(0, 7);
}
static void match_DeleteLobbyData(CPU *c) {
    RET(1, 3);
}
static void match_GetLobbyMemberData(CPU *c) {
    static uint32_t s_empty;
    if (!s_empty) s_empty = gstrdup("");
    RET(s_empty, 5);
}
static void match_SetLobbyMemberData(CPU *c) {
    RET(0, 4);
}
static void match_SendLobbyChatMsg(CPU *c) {
    uint64_t lobbyID = ((uint64_t)ARG(1) << 32) | ARG(0);
    uint32_t pvMsgBody = ARG(2);
    int cubMsgBody = (int)ARG(3);
    LOG("matchmaking: SendLobbyChatMsg(lobbyID=%llu, cubMsgBody=%d)",
        (unsigned long long)lobbyID, cubMsgBody);
    RET(1, 4);
}
static void match_RequestLobbyData(CPU *c) {
    struct {
        uint64_t m_ulSteamIDLobby;
        uint64_t m_ulSteamIDMember;
        uint8_t  m_bSuccess;
    } __attribute__((packed)) du;
    du.m_ulSteamIDLobby = g_current_lobby.lobby_id;
    du.m_ulSteamIDMember = g_current_lobby.lobby_id;
    du.m_bSuccess = 1;
    queue_callback(505, &du, sizeof(du));
    RET(1, 2);
}
static void match_SetLobbyMemberLimit(CPU *c) {
    g_current_lobby.max_members = (int)ARG(2);
    RET(1, 3);
}
static void match_GetLobbyMemberLimit(CPU *c) {
    RET(g_current_lobby.max_members ? g_current_lobby.max_members : 4, 2);
}
static void match_SetLobbyType(CPU *c) {
    g_current_lobby.lobby_type = (int)ARG(2);
    RET(1, 3);
}
static void match_SetLobbyJoinable(CPU *c) {
    g_current_lobby.joinable = (int)ARG(2);
    RET(1, 3);
}
static void match_GetLobbyOwner(CPU *c) {
    uint32_t out = ARG(0);
    uint64_t owner_id = g_current_lobby.owner_id ? g_current_lobby.owner_id : get_local_steam_id();
    LOG("matchmaking: GetLobbyOwner(out=%08x) -> %llu", out, (unsigned long long)owner_id);
    if (out) {
        M32(out) = (uint32_t)(owner_id & 0xFFFFFFFF);
        M32(out + 4) = (uint32_t)(owner_id >> 32);
    }
    RET(out, 3);
}
static void match_SetLobbyOwner(CPU *c) {
    g_current_lobby.owner_id = ((uint64_t)ARG(3) << 32) | ARG(2);
    RET(1, 4);
}
static void match_SetLinkedLobby(CPU *c) {
    RET(1, 4);
}

static const ShimFn k_match[] = {
    /* 0 */ steam_stub_ret0_0, steam_stub_ret0_7, steam_stub_ret0_6, steam_stub_ret0_5,
    /* 4: RequestLobbyList */            match_RequestLobbyList,
    /* 5: AddStringFilter */             match_AddRequestLobbyListStringFilter,
    /* 6: AddNumFilter */                match_AddRequestLobbyListNumericalFilter,
    /* 7: AddNearValueFilter */          steam_stub_ret0_2,
    /* 8: AddFilterSlotsAvailable */     steam_stub_ret0_1,
    /* 9: AddDistanceFilter */           match_AddRequestLobbyListDistanceFilter,
    /* 10: AddResultCountFilter */       match_AddRequestLobbyListResultCountFilter,
    /* 11: AddCompatibleFilter */        steam_stub_ret0_2,
    /* 12: GetLobbyByIndex */            match_GetLobbyByIndex,
    /* 13: CreateLobby */                match_CreateLobby,
    /* 14: JoinLobby */                  match_JoinLobby,
    /* 15: LeaveLobby */                 match_LeaveLobby,
    /* 16: InviteUserToLobby */          steam_stub_ret0_4,
    /* 17: GetNumLobbyMembers */         match_GetNumLobbyMembers,
    /* 18: GetLobbyMemberByIndex */      match_GetLobbyMemberByIndex,
    /* 19: GetLobbyData */               match_GetLobbyData,
    /* 20: SetLobbyData */               match_SetLobbyData,
    /* 21: GetLobbyDataCount */          match_GetLobbyDataCount,
    /* 22: GetLobbyDataByIndex */        match_GetLobbyDataByIndex,
    /* 23: DeleteLobbyData */            match_DeleteLobbyData,
    /* 24: GetLobbyMemberData */         match_GetLobbyMemberData,
    /* 25: SetLobbyMemberData */         match_SetLobbyMemberData,
    /* 26: SendLobbyChatMsg */           match_SendLobbyChatMsg,
    /* 27: GetLobbyChatEntry */          steam_stub_ret0_7,
    /* 28: RequestLobbyData */           match_RequestLobbyData,
    /* 29: SetLobbyGameServer */         steam_stub_ret0_6,
    /* 30: GetLobbyGameServer */         steam_stub_ret0_5,
    /* 31: SetLobbyMemberLimit */        match_SetLobbyMemberLimit,
    /* 32: GetLobbyMemberLimit */        match_GetLobbyMemberLimit,
    /* 33: SetLobbyType */               match_SetLobbyType,
    /* 34: SetLobbyJoinable */           match_SetLobbyJoinable,
    /* 35: GetLobbyOwner */              match_GetLobbyOwner,
    /* 36: SetLobbyOwner */              match_SetLobbyOwner,
    /* 37: SetLinkedLobby */             match_SetLinkedLobby,
    /* 38..63 */ steam_stub_ret0_2, steam_stub_ret0_2, steam_stub_ret0_2, steam_stub_ret0_2,
    steam_stub_ret0_2, steam_stub_ret0_2, steam_stub_ret0_2, steam_stub_ret0_2,
    steam_stub_ret0_2, steam_stub_ret0_2, steam_stub_ret0_2, steam_stub_ret0_2,
    steam_stub_ret0_2, steam_stub_ret0_2, steam_stub_ret0_2, steam_stub_ret0_2,
    steam_stub_ret0_2, steam_stub_ret0_2, steam_stub_ret0_2, steam_stub_ret0_2,
    steam_stub_ret0_2, steam_stub_ret0_2, steam_stub_ret0_2, steam_stub_ret0_2,
    steam_stub_ret0_2, steam_stub_ret0_4
};


static const ShimFn k_ugc[] = {
    steam_stub_ret0_4, steam_stub_ret0_3, steam_stub_ret0_3, steam_stub_ret0_3
};


static void steam_tables(void) {
    g_steam[STEAM_USER].impl = k_user; g_steam[STEAM_USER].nimpl = sizeof k_user / sizeof k_user[0];
    g_steam[STEAM_APPS].impl = k_apps; g_steam[STEAM_APPS].nimpl = sizeof k_apps / sizeof k_apps[0];
    g_steam[STEAM_UTILS].impl = k_utils; g_steam[STEAM_UTILS].nimpl = sizeof k_utils / sizeof k_utils[0];
    g_steam[STEAM_USERSTATS].impl = k_stats; g_steam[STEAM_USERSTATS].nimpl = sizeof k_stats / sizeof k_stats[0];
    g_steam[STEAM_REMOTESTORAGE].impl = k_rs; g_steam[STEAM_REMOTESTORAGE].nimpl = sizeof k_rs / sizeof k_rs[0];
    g_steam[STEAM_FRIENDS].impl = k_friends; g_steam[STEAM_FRIENDS].nimpl = sizeof k_friends / sizeof k_friends[0];
    g_steam[STEAM_INPUT].impl = k_input; g_steam[STEAM_INPUT].nimpl = sizeof k_input / sizeof k_input[0];
    g_steam[STEAM_CONTROLLER].impl = k_input; g_steam[STEAM_CONTROLLER].nimpl = sizeof k_input / sizeof k_input[0];
    g_steam[STEAM_CLIENT].impl = k_client; g_steam[STEAM_CLIENT].nimpl = sizeof k_client / sizeof k_client[0];
    g_steam[STEAM_NETWORKING].impl = k_net; g_steam[STEAM_NETWORKING].nimpl = sizeof k_net / sizeof k_net[0];
    g_steam[STEAM_MATCHMAKING].impl = k_match; g_steam[STEAM_MATCHMAKING].nimpl = sizeof k_match / sizeof k_match[0];
    g_steam[STEAM_UGC].impl = k_ugc; g_steam[STEAM_UGC].nimpl = sizeof k_ugc / sizeof k_ugc[0];
}

static uint32_t steam_obj(int k) {
    if (k < 0 || k >= STEAM_COUNT) return 0;
    SteamIface *s = &g_steam[k];
    if (s->obj) return s->obj;
    steam_tables();
    uint32_t vt = gmalloc(4 * STEAM_SLOTS);
    for (int i = 0; i < STEAM_SLOTS; i++) {
        char *n = malloc(48);
        snprintf(n, 48, "%s#%d", s->name, i);
        ShimFn fn = (i < s->nimpl && s->impl[i]) ? s->impl[i] : steam_stub_ret0_0;
        M32(vt + 4 * i) = rt_thunk(fn, n);
    }
    s->obj = gmalloc(16);
    M32(s->obj) = vt;
    return s->obj;
}

static uint32_t steam_obj_for_version(const char *ver) {
    if (!ver) return steam_obj(STEAM_UTILS);
    if (!strncasecmp(ver, "SteamClient", 11)) return steam_obj(STEAM_CLIENT);
    if (!strncasecmp(ver, "SteamUser", 9) || !strncasecmp(ver, "STEAMUSER", 9)) {
        if (strcasestr(ver, "STATS")) return steam_obj(STEAM_USERSTATS);
        return steam_obj(STEAM_USER);
    }
    if (!strncasecmp(ver, "SteamFriends", 12)) return steam_obj(STEAM_FRIENDS);
    if (!strncasecmp(ver, "SteamUtils", 10) || !strncasecmp(ver, "STEAMUTILS", 10)) return steam_obj(STEAM_UTILS);
    if (!strncasecmp(ver, "SteamApps", 9) || !strncasecmp(ver, "STEAMAPPS", 9)) return steam_obj(STEAM_APPS);
    if (!strncasecmp(ver, "SteamInput", 10)) return steam_obj(STEAM_INPUT);
    if (!strncasecmp(ver, "SteamController", 15)) return steam_obj(STEAM_CONTROLLER);
    if (!strncasecmp(ver, "SteamMatch", 10) || !strncasecmp(ver, "STEAMMATCH", 10)) return steam_obj(STEAM_MATCHMAKING);
    if (!strncasecmp(ver, "SteamNetworking", 15) || !strncasecmp(ver, "STEAMNETWORKING", 15)) return steam_obj(STEAM_NETWORKING);
    if (!strncasecmp(ver, "SteamRemoteStorage", 18) || !strncasecmp(ver, "STEAMREMOTESTORAGE", 18)) return steam_obj(STEAM_REMOTESTORAGE);
    if (!strncasecmp(ver, "SteamUGC", 8) || !strncasecmp(ver, "STEAMUGC", 8)) return steam_obj(STEAM_UGC);
    return steam_obj(STEAM_UTILS);
}

/* --- steam_api.dll exported APIs --- */
SHIM(SteamInternal_ContextInit) {
    uint32_t ctx = ARG(0);
    uint32_t pfn = M32(ctx);
    uint32_t counter = M32(ctx + 4);
    uint32_t pData = ctx + 8;
    if (counter == 0) {
        M32(ctx + 4) = 1;
        if (pfn) {
            uint32_t args[1] = { pData };

            rt_invoke(c, pfn, 1, args);
        }
    }
    if (M32(pData) == 0) {
        switch (ctx) {
        case 0x659c30: M32(pData) = steam_obj(STEAM_USERSTATS); break;
        case 0x65d9d8: M32(pData) = steam_obj(STEAM_INPUT); break;
        case 0x65d9e4: M32(pData) = steam_obj(STEAM_USER); break;
        case 0x65d9f0: M32(pData) = steam_obj(STEAM_FRIENDS); break;
        case 0x65d9fc: M32(pData) = steam_obj(STEAM_APPS); break;
        case 0x65da08: M32(pData) = steam_obj(STEAM_NETWORKING); break;
        case 0x65da14: M32(pData) = steam_obj(STEAM_MATCHMAKING); break;
        case 0x65da20: M32(pData) = steam_obj(STEAM_CLIENT); break;
        case 0x65da2c: M32(pData) = steam_obj(STEAM_UGC); break;
        case 0x65da38: M32(pData) = steam_obj(STEAM_UTILS); break;
        case 0x65da44: M32(pData) = steam_obj(STEAM_REMOTESTORAGE); break;
        default: M32(pData) = steam_obj(STEAM_UTILS); break;
        }
    }
    RETC(pData);
}

SHIM(SteamInternal_CreateInterface) {
    const char *v = GSTR(ARG(0));
    LOG("SteamInternal_CreateInterface(%s)", v ? v : "null");
    RETC(steam_obj_for_version(v));
}

SHIM(SteamInternal_FindOrCreateUserInterface) {
    const char *v = GSTR(ARG(1));
    LOG("SteamInternal_FindOrCreateUserInterface(%s)", v ? v : "null");
    RETC(steam_obj_for_version(v));
}

SHIM(SteamInternal_SteamAPI_Init) {
    LOG("SteamInternal_SteamAPI_Init: offline stub");
    RETC(0);
}

SHIM(SteamAPI_Init) {
    LOG("SteamAPI_Init: offline stub");
    RETC(1);
}

SHIM(SteamAPI_GetHSteamUser) { RETC(1); }
SHIM(SteamAPI_RegisterCallResult) {
    uint32_t pCallback = ARG(0);
    uint32_t call_low = ARG(1);
    uint32_t call_high = ARG(2);
    uint64_t hAPICall = ((uint64_t)call_high << 32) | (uint64_t)call_low;
    LOG("SteamAPI_RegisterCallResult(pCallback=%08x, hAPICall=%llu)", pCallback, (unsigned long long)hAPICall);

    int found = 0;
    for (int i = 0; i < MAX_CALL_RESULTS; i++) {
        if (g_call_results[i].hAPICall == hAPICall && !g_call_results[i].dispatched) {
            g_call_results[i].pCallback = pCallback;
            found = 1;
            break;
        }
    }
    if (!found) {
        for (int i = 0; i < MAX_CALL_RESULTS; i++) {
            if (!g_call_results[i].ready) {
                g_call_results[i].hAPICall = hAPICall;
                g_call_results[i].pCallback = pCallback;
                g_call_results[i].ready = 0;
                g_call_results[i].dispatched = 0;
                break;
            }
        }
    }
    RETC(0);
}

SHIM(SteamAPI_UnregisterCallResult) {
    uint32_t pCallback = ARG(0);
    uint32_t call_low = ARG(1);
    uint32_t call_high = ARG(2);
    uint64_t hAPICall = ((uint64_t)call_high << 32) | (uint64_t)call_low;
    for (int i = 0; i < MAX_CALL_RESULTS; i++) {
        if (g_call_results[i].hAPICall == hAPICall && g_call_results[i].pCallback == pCallback) {
            g_call_results[i].dispatched = 1;
        }
    }
    RETC(0);
}

SHIM(SteamAPI_RegisterCallback) {
    uint32_t pCallback = ARG(0);
    int iCallback = (int)ARG(1);
    LOG("SteamAPI_RegisterCallback(pCallback=%08x, iCallback=%d)", pCallback, iCallback);
    for (int i = 0; i < MAX_REG_CBS; i++) {
        if (!g_reg_cbs[i].active || g_reg_cbs[i].pCallback == pCallback) {
            g_reg_cbs[i].pCallback = pCallback;
            g_reg_cbs[i].iCallback = iCallback;
            g_reg_cbs[i].active = 1;
            break;
        }
    }
    RETC(0);
}

SHIM(SteamAPI_UnregisterCallback) {
    uint32_t pCallback = ARG(0);
    for (int i = 0; i < MAX_REG_CBS; i++) {
        if (g_reg_cbs[i].pCallback == pCallback) {
            g_reg_cbs[i].active = 0;
        }
    }
    RETC(0);
}

SHIM(SteamAPI_Shutdown) { RETC(0); }

SHIM(SteamAPI_RunCallbacks) {
    if (!g_cb_buf) g_cb_buf = gmalloc(512);

    net_pump_events();

    /* If we have a pending RequestLobbyList call, complete after brief delay to gather responses */
    if (g_pending_lobby_query_call) {
        uint32_t elapsed = SDL_GetTicks() - g_lobby_query_start_ticks;
        if (g_num_discovered_lobbies > 0 || elapsed >= 300) {
            struct {
                uint32_t m_nLobbiesMatching;
            } __attribute__((packed)) ml;
            ml.m_nLobbiesMatching = g_num_discovered_lobbies;
            LOG("matchmaking: Completing RequestLobbyList call %llu with %u lobbies (after %ums)",
                (unsigned long long)g_pending_lobby_query_call, g_num_discovered_lobbies, elapsed);
            queue_call_result(g_pending_lobby_query_call, 510, &ml, sizeof(ml));
            g_pending_lobby_query_call = 0;
        }
    }

    /* 1. Dispatch Call Results */
    for (int i = 0; i < MAX_CALL_RESULTS; i++) {
        if (g_call_results[i].ready && g_call_results[i].pCallback && !g_call_results[i].dispatched) {
            uint32_t pCb = g_call_results[i].pCallback;
            uint64_t callId = g_call_results[i].hAPICall;
            g_call_results[i].dispatched = 1;

            if (g_call_results[i].size > 0) {
                memcpy(MEM + g_cb_buf, g_call_results[i].data, g_call_results[i].size);
            }

            uint32_t vptr = M32(pCb);
            /* Slot 1: Run(void *pvParam, bool bIOFailure, SteamAPICall_t hSteamAPICall) */
            uint32_t fn = M32(vptr + 4);
            c->r[1] = pCb; /* ecx = this */
            uint32_t args[4] = {
                g_cb_buf,
                0, /* bIOFailure = false */
                (uint32_t)(callId & 0xFFFFFFFF),
                (uint32_t)(callId >> 32)
            };
            LOG("SteamAPI_RunCallbacks: dispatching CallResult cb=%d to fn=%08x (this=%08x, call=%llu)",
                g_call_results[i].iCallback, fn, pCb, (unsigned long long)callId);
            rt_invoke(c, fn, 4, args);
        }
    }

    /* 2. Dispatch Broadcast Callbacks */
    for (int i = 0; i < MAX_PENDING_CBS; i++) {
        if (g_pending_cbs[i].size > 0 && !g_pending_cbs[i].dispatched) {
            int icb = g_pending_cbs[i].iCallback;
            g_pending_cbs[i].dispatched = 1;
            memcpy(MEM + g_cb_buf, g_pending_cbs[i].data, g_pending_cbs[i].size);

            for (int j = 0; j < MAX_REG_CBS; j++) {
                if (g_reg_cbs[j].active && g_reg_cbs[j].iCallback == icb) {
                    uint32_t pCb = g_reg_cbs[j].pCallback;
                    uint32_t vptr = M32(pCb);
                    /* Slot 0: Run(void *pvParam) */
                    uint32_t fn = M32(vptr + 0);
                    c->r[1] = pCb; /* ecx = this */
                    uint32_t args[1] = { g_cb_buf };
                    LOG("SteamAPI_RunCallbacks: dispatching Callback %d to fn=%08x (this=%08x)",
                        icb, fn, pCb);
                    rt_invoke(c, fn, 1, args);
                }
            }
        }
    }

    RETC(0);
}

SHIM(SteamAPI_SetMiniDumpComment) { RETC(0); }
SHIM(SteamAPI_WriteMiniDump) { RETC(0); }

/* =========================================================================
 * WINHTTP.dll Shims (All 12 Functions, stdcall)
 * ========================================================================= */
SHIM(WinHttpOpen) { RET(0x20001, 5); }
SHIM(WinHttpConnect) { RET(0x20002, 4); }
SHIM(WinHttpOpenRequest) { RET(0x20003, 7); }
SHIM(WinHttpAddRequestHeaders) { RET(1, 4); }
SHIM(WinHttpSetTimeouts) { RET(1, 5); }
SHIM(WinHttpSetStatusCallback) { RET(0, 4); }
SHIM(WinHttpSendRequest) {
    rt_set_last_error(c, 12029); /* ERROR_WINHTTP_CANNOT_CONNECT */
    RET(0, 7);
}
SHIM(WinHttpReceiveResponse) { RET(0, 2); }
SHIM(WinHttpQueryHeaders) {
    rt_set_last_error(c, 12150); /* ERROR_WINHTTP_HEADER_NOT_FOUND */
    RET(0, 6);
}
SHIM(WinHttpQueryDataAvailable) {
    if (ARG(1)) M32(ARG(1)) = 0;
    RET(1, 2);
}
SHIM(WinHttpReadData) {
    if (ARG(3)) M32(ARG(3)) = 0;
    RET(1, 4);
}
SHIM(WinHttpCloseHandle) { RET(1, 1); }

/* =========================================================================
 * SETUPAPI.dll Shims (All 7 Functions, stdcall)
 * ========================================================================= */
SHIM(SetupDiGetClassDevsA) {
    rt_set_last_error(c, 2); /* ERROR_FILE_NOT_FOUND */
    RET(0xFFFFFFFFu, 4);
}
SHIM(SetupDiEnumDeviceInfo) {
    rt_set_last_error(c, 259); /* ERROR_NO_MORE_ITEMS */
    RET(0, 3);
}
SHIM(SetupDiEnumDeviceInterfaces) {
    rt_set_last_error(c, 259); /* ERROR_NO_MORE_ITEMS */
    RET(0, 5);
}
SHIM(SetupDiGetDeviceInterfaceDetailA) {
    rt_set_last_error(c, 2);
    RET(0, 6);
}
SHIM(SetupDiGetDeviceRegistryPropertyA) {
    rt_set_last_error(c, 2);
    RET(0, 7);
}
SHIM(SetupDiGetDeviceInstanceIdA) {
    rt_set_last_error(c, 2);
    RET(0, 5);
}
SHIM(SetupDiDestroyDeviceInfoList) { RET(1, 1); }

/* =========================================================================
 * HID.DLL Shims (All 2 Functions, stdcall)
 * ========================================================================= */
static const uint8_t GUID_HID_CLASS[16] = {
    0xb2, 0x55, 0x1e, 0x4d, 0x6f, 0xf1, 0xcf, 0x11, 0x88, 0xcb, 0x00, 0x11, 0x11, 0x00, 0x00, 0x30
};

SHIM(HidD_GetHidGuid) {
    if (ARG(0)) memcpy(MEM + ARG(0), GUID_HID_CLASS, 16);
    RET(0, 1);
}
SHIM(HidD_GetSerialNumberString) { RET(0, 3); }

/* =========================================================================
 * SHELL32.dll Shims (All 8 Functions, stdcall)
 * ========================================================================= */
SHIM(SHChangeNotifyRegister) { RET(1, 6); }
SHIM(SHChangeNotifyDeregister) { RET(1, 1); }
SHIM(SHChangeNotification_Lock) { RET(0, 4); }
SHIM(SHChangeNotification_Unlock) { RET(1, 1); }
SHIM(CommandLineToArgvW) {
    uint32_t pNumArgs = ARG(1);
    if (pNumArgs) M32(pNumArgs) = 1;
    static uint32_t g_argv_w;
    if (!g_argv_w) {
        static uint32_t g_cmd_ptr;
        if (!g_cmd_ptr) {
            const char *s = "castle.exe";
            g_cmd_ptr = gmalloc(32);
            for (int i = 0; s[i]; i++) M16(g_cmd_ptr + 2 * i) = (uint16_t)s[i];
            M16(g_cmd_ptr + 2 * strlen(s)) = 0;
        }
        g_argv_w = gmalloc(8);
        M32(g_argv_w) = g_cmd_ptr;
        M32(g_argv_w + 4) = 0;
    }
    RET(g_argv_w, 2);
}
SHIM(SHCreateItemFromIDList) { RET(0x80004001u, 3); /* E_NOTIMPL */ }
SHIM(SHFileOperationA) { RET(0, 1); }
SHIM(SHParseDisplayName) { RET(0x80004001u, 5); /* E_NOTIMPL */ }

/* =========================================================================
 * COMDLG32.dll & WTSAPI32.dll & GDI32.dll
 * ========================================================================= */
SHIM(GetOpenFileNameA) { RET(0, 1); /* user cancelled dialog */ }
SHIM(WTSRegisterSessionNotification) { RET(1, 2); }
SHIM(WTSUnRegisterSessionNotification) { RET(1, 1); }
SHIM(GetStockObject) { RET(0x50000 + ARG(0), 1); }

/* =========================================================================
 * Registration Table
 * ========================================================================= */
static const ShimDef defs[] = {
    /* steam_api.dll */
    {"steam_api.dll", "SteamInternal_ContextInit", shim_SteamInternal_ContextInit},
    {"steam_api.dll", "SteamInternal_CreateInterface", shim_SteamInternal_CreateInterface},
    {"steam_api.dll", "SteamInternal_FindOrCreateUserInterface", shim_SteamInternal_FindOrCreateUserInterface},
    {"steam_api.dll", "SteamInternal_SteamAPI_Init", shim_SteamInternal_SteamAPI_Init},
    {"steam_api.dll", "SteamAPI_Init", shim_SteamAPI_Init},
    {"steam_api.dll", "SteamAPI_GetHSteamUser", shim_SteamAPI_GetHSteamUser},
    {"steam_api.dll", "SteamAPI_RegisterCallResult", shim_SteamAPI_RegisterCallResult},
    {"steam_api.dll", "SteamAPI_UnregisterCallResult", shim_SteamAPI_UnregisterCallResult},
    {"steam_api.dll", "SteamAPI_RegisterCallback", shim_SteamAPI_RegisterCallback},
    {"steam_api.dll", "SteamAPI_UnregisterCallback", shim_SteamAPI_UnregisterCallback},
    {"steam_api.dll", "SteamAPI_Shutdown", shim_SteamAPI_Shutdown},
    {"steam_api.dll", "SteamAPI_RunCallbacks", shim_SteamAPI_RunCallbacks},
    {"steam_api.dll", "SteamAPI_SetMiniDumpComment", shim_SteamAPI_SetMiniDumpComment},
    {"steam_api.dll", "SteamAPI_WriteMiniDump", shim_SteamAPI_WriteMiniDump},

    /* WINHTTP.dll */
    {"WINHTTP.dll", "WinHttpOpen", shim_WinHttpOpen},
    {"WINHTTP.dll", "WinHttpConnect", shim_WinHttpConnect},
    {"WINHTTP.dll", "WinHttpOpenRequest", shim_WinHttpOpenRequest},
    {"WINHTTP.dll", "WinHttpAddRequestHeaders", shim_WinHttpAddRequestHeaders},
    {"WINHTTP.dll", "WinHttpSetTimeouts", shim_WinHttpSetTimeouts},
    {"WINHTTP.dll", "WinHttpSetStatusCallback", shim_WinHttpSetStatusCallback},
    {"WINHTTP.dll", "WinHttpSendRequest", shim_WinHttpSendRequest},
    {"WINHTTP.dll", "WinHttpReceiveResponse", shim_WinHttpReceiveResponse},
    {"WINHTTP.dll", "WinHttpQueryHeaders", shim_WinHttpQueryHeaders},
    {"WINHTTP.dll", "WinHttpQueryDataAvailable", shim_WinHttpQueryDataAvailable},
    {"WINHTTP.dll", "WinHttpReadData", shim_WinHttpReadData},
    {"WINHTTP.dll", "WinHttpCloseHandle", shim_WinHttpCloseHandle},

    /* SETUPAPI.dll */
    {"SETUPAPI.dll", "SetupDiGetClassDevsA", shim_SetupDiGetClassDevsA},
    {"SETUPAPI.dll", "SetupDiEnumDeviceInfo", shim_SetupDiEnumDeviceInfo},
    {"SETUPAPI.dll", "SetupDiEnumDeviceInterfaces", shim_SetupDiEnumDeviceInterfaces},
    {"SETUPAPI.dll", "SetupDiGetDeviceInterfaceDetailA", shim_SetupDiGetDeviceInterfaceDetailA},
    {"SETUPAPI.dll", "SetupDiGetDeviceRegistryPropertyA", shim_SetupDiGetDeviceRegistryPropertyA},
    {"SETUPAPI.dll", "SetupDiGetDeviceInstanceIdA", shim_SetupDiGetDeviceInstanceIdA},
    {"SETUPAPI.dll", "SetupDiDestroyDeviceInfoList", shim_SetupDiDestroyDeviceInfoList},

    /* HID.DLL */
    {"HID.DLL", "HidD_GetHidGuid", shim_HidD_GetHidGuid},
    {"HID.DLL", "HidD_GetSerialNumberString", shim_HidD_GetSerialNumberString},

    /* SHELL32.dll */
    {"SHELL32.dll", "#2", shim_SHChangeNotifyRegister},
    {"SHELL32.dll", "#4", shim_SHChangeNotifyDeregister},
    {"SHELL32.dll", "#644", shim_SHChangeNotification_Lock},
    {"SHELL32.dll", "#645", shim_SHChangeNotification_Unlock},
    {"SHELL32.dll", "CommandLineToArgvW", shim_CommandLineToArgvW},
    {"SHELL32.dll", "SHCreateItemFromIDList", shim_SHCreateItemFromIDList},
    {"SHELL32.dll", "SHFileOperationA", shim_SHFileOperationA},
    {"SHELL32.dll", "SHParseDisplayName", shim_SHParseDisplayName},

    /* COMDLG32.dll */
    {"COMDLG32.dll", "GetOpenFileNameA", shim_GetOpenFileNameA},

    /* WTSAPI32.dll */
    {"WTSAPI32.dll", "WTSRegisterSessionNotification", shim_WTSRegisterSessionNotification},
    {"WTSAPI32.dll", "WTSUnRegisterSessionNotification", shim_WTSUnRegisterSessionNotification},

    /* GDI32.dll */
    {"GDI32.dll", "GetStockObject", shim_GetStockObject},

    {NULL, NULL, NULL}
};


void castle_shims_init(void) {
    rt_register_shims(defs);
}