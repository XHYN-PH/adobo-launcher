/*
 * runtime/shims/steam_api.c - Complete SteamWorks Mock Shim & Goldberg P2P Subsystem
 * for Left 4 Dead 2 Android (Milestones M3 Main Menu UI & M6 LAN Co-op).
 *
 * Implements ISteamClient, ISteamUser, ISteamUtils, ISteamApps, ISteamUserStats,
 * ISteamRemoteStorage, ISteamFriends, ISteamInput, ISteamController, ISteamNetworking,
 * ISteamMatchmaking, ISteamScreenshots, ISteamHTTP, ISteamUGC, etc.
 *
 * VTable Architecture:
 * - Every interface is backed by a 96-slot vtable populated with valid stdcall thunks.
 * - Exact argument pop counts prevent stack imbalance (#1 crash class).
 * - SteamInternal_ContextInit invokes init_fn and returns valid interface pointer.
 */

#include "rt.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include <time.h>
#include <unistd.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <dirent.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <errno.h>
#include <net/if.h>
#include <ifaddrs.h>
#include <SDL3/SDL.h>

#define L4D2_APP_ID 550
#define STEAM_SLOTS 96

#define RET64(lo, hi, nargs) do { \
    c->r[0] = (uint32_t)(lo); \
    c->r[2] = (uint32_t)(hi); \
    c->r[4] += 4 + 4 * (nargs); \
    return; \
} while (0)

extern char g_save_dir[1024];

/* Safe generic stdcall stubs */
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
static void steam_stub_ret1_3(CPU *c) { RET(1, 3); }
static void steam_stub_ret1_4(CPU *c) { RET(1, 4); }

/* Interface Enum */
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
    STEAM_MATCHMAKINGSERVERS,
    STEAM_MATCHGAMESEARCH,
    STEAM_UGC,
    STEAM_SCREENSHOTS,
    STEAM_HTTP,
    STEAM_APPLIST,
    STEAM_HTMLSURFACE,
    STEAM_INVENTORY,
    STEAM_VIDEO,
    STEAM_PARENTALSETTINGS,
    STEAM_MUSIC,
    STEAM_MUSICREMOTE,
    STEAM_TIMELINE,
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
    {"ISteamMatchMakingServers", 0, NULL, 0},
    {"ISteamMatchGameSearch", 0, NULL, 0},
    {"ISteamUGC", 0, NULL, 0},
    {"ISteamScreenshots", 0, NULL, 0},
    {"ISteamHTTP", 0, NULL, 0},
    {"ISteamAppList", 0, NULL, 0},
    {"ISteamHTMLSurface", 0, NULL, 0},
    {"ISteamInventory", 0, NULL, 0},
    {"ISteamVideo", 0, NULL, 0},
    {"ISteamParentalSettings", 0, NULL, 0},
    {"ISteamMusic", 0, NULL, 0},
    {"ISteamMusicRemote", 0, NULL, 0},
    {"ISteamTimeline", 0, NULL, 0},
};

static uint32_t steam_obj(int k);

/* --- Steam ID --- */
static uint64_t get_local_steam_id(void) {
    static uint64_t s_my_id = 0;
    if (!s_my_id) {
        char path[1024];
        snprintf(path, sizeof(path), "%s/steam_id.txt", g_save_dir);
        FILE *f = fopen(path, "r");
        if (f) {
            uint64_t v = 0;
            if (fscanf(f, "%llu", (unsigned long long *)&v) == 1 && v) {
                s_my_id = v;
                fclose(f);
                LOG("steam: loaded persistent SteamID: %llu", (unsigned long long)s_my_id);
                return s_my_id;
            }
            fclose(f);
        }
        uint32_t acc = (uint32_t)time(NULL) ^ ((uint32_t)getpid() << 16) ^ (rand() & 0xFFFF);
        acc = (acc & 0x00FFFFFF) ? (acc & 0x00FFFFFF) : 0x12345;
        s_my_id = 0x0110000100000000ULL | (uint64_t)acc;
        mkdir(g_save_dir, 0755);
        f = fopen(path, "w");
        if (f) {
            fprintf(f, "%llu\n", (unsigned long long)s_my_id);
            fclose(f);
        }
        LOG("steam: generated persistent SteamID: %llu", (unsigned long long)s_my_id);
    }
    return s_my_id;
}

/* --- ISteamUser --- */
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
    if (buf && cap > 0) {
        snprintf((char *)(MEM + buf), cap, "%s/save", g_save_dir);
    }
    RET(1, 2);
}
static void us_GetAuthSessionTicket(CPU *c) {
    uint32_t pcbTicket = ARG(2);
    if (pcbTicket) M32(pcbTicket) = 0;
    RET(0, 3);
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
    /* 13 */ us_GetAuthSessionTicket,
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

/* --- ISteamFriends --- */
static uint32_t persona_name_guest(void) {
    static uint32_t s = 0;
    if (s) return s;
    char buf[64] = {0};
    const char *env = getenv("L4D2_PLAYER_NAME");
    if (env && *env) {
        snprintf(buf, sizeof(buf), "%s", env);
    } else if (g_game_dir[0]) {
        char path[1200];
        snprintf(path, sizeof(path), "%s/left4dead2/cfg/player_name.txt", g_game_dir);
        FILE *f = fopen(path, "r");
        if (f) {
            if (fgets(buf, sizeof(buf), f)) {
                size_t len = strlen(buf);
                while (len > 0 && (buf[len - 1] == '\n' || buf[len - 1] == '\r' || buf[len - 1] == ' '))
                    buf[--len] = '\0';
            }
            fclose(f);
        }
    }
    if (!buf[0]) snprintf(buf, sizeof(buf), "XHYN_PH");
    s = gstrdup(buf);
    return s;
}
static void fr_GetPersonaName(CPU *c) { RET(persona_name_guest(), 0); }
static void fr_GetFriendPersonaName(CPU *c) { RET(persona_name_guest(), 2); }
static void fr_GetFriendCount(CPU *c) { RET(0, 1); }
static void fr_SetRichPresence(CPU *c) { RET(1, 2); }
static void fr_GetPersonaState(CPU *c) { RET(1, 0); }

static const ShimFn k_friends[] = {
    /* 0 */ fr_GetPersonaName, steam_stub_ret0_1, fr_GetPersonaState, fr_GetFriendCount,
    /* 4 */ steam_stub_ret0_3, steam_stub_ret0_2, steam_stub_ret0_2, fr_GetFriendPersonaName,
    /* 8 */ steam_stub_ret0_3, steam_stub_ret0_3, steam_stub_ret0_2, steam_stub_ret0_2,
    /* 12 */ steam_stub_ret0_0, steam_stub_ret0_1, steam_stub_ret0_1, steam_stub_ret0_1,
    /* 16 */ steam_stub_ret0_3, steam_stub_ret0_3, steam_stub_ret0_0, steam_stub_ret0_2,
    /* 20 */ steam_stub_ret0_2, steam_stub_ret0_2, steam_stub_ret0_5, steam_stub_ret0_2,
    /* 24 */ steam_stub_ret0_2, steam_stub_ret0_4, steam_stub_ret0_4, steam_stub_ret0_3,
    /* 28 */ steam_stub_ret0_1, steam_stub_ret0_3, steam_stub_ret0_1, steam_stub_ret0_2,
    /* 32 */ steam_stub_ret0_2, steam_stub_ret0_2, steam_stub_ret0_2, steam_stub_ret0_2,
    /* 36 */ steam_stub_ret0_2, steam_stub_ret0_3, steam_stub_ret0_2, steam_stub_ret0_3,
    /* 40 */ steam_stub_ret0_2, steam_stub_ret0_4, steam_stub_ret0_0, fr_SetRichPresence,
    /* 44 */ steam_stub_ret0_0, steam_stub_ret0_3, steam_stub_ret0_2, steam_stub_ret0_3,
    /* 48 */ steam_stub_ret0_2, steam_stub_ret0_3, steam_stub_ret0_0, steam_stub_ret0_2,
    /* 52 */ steam_stub_ret0_2, steam_stub_ret0_2, steam_stub_ret0_2, steam_stub_ret0_2,
    /* 56 */ steam_stub_ret0_2, steam_stub_ret0_4, steam_stub_ret0_3, steam_stub_ret0_8,
    /* 60 */ steam_stub_ret0_4, steam_stub_ret0_2, steam_stub_ret0_2, steam_stub_ret0_2,
    /* 64 */ steam_stub_ret0_1, steam_stub_ret0_3, steam_stub_ret0_6, steam_stub_ret0_2,
    /* 68 */ steam_stub_ret0_2, steam_stub_ret0_1
};

/* --- ISteamUtils --- */
static void ut_universe(CPU *c) { RET(1, 0); }
static void ut_server_time(CPU *c) { RET((uint32_t)time(NULL), 0); }
static void ut_GetAppID(CPU *c) { RET(L4D2_APP_ID, 0); }
static void ap_language(CPU *c) {
    static uint32_t s;
    if (!s) s = gstrdup("english");
    RET(s, 0);
}
static void ut_battery(CPU *c) { RET(255, 0); } /* 255 = AC power */
static void ut_IsAPICallCompleted(CPU *c) {
    uint32_t pbFailed = ARG(2);
    if (pbFailed) M8(pbFailed) = 0;
    RET(1, 3);
}
static void ut_GetAPICallFailureReason(CPU *c) {
    RET(0, 2);
}
static void ut_GetAPICallResult(CPU *c) {
    uint32_t pCallback = ARG(2);
    uint32_t cubCallback = ARG(3);
    uint32_t iCallbackExpected = ARG(4);
    uint32_t pbFailed = ARG(5);
    if (pbFailed) M8(pbFailed) = 0;
    if (pCallback) {
        if (iCallbackExpected == 705 /* CheckFileSignatureResult_t */) {
            M32(pCallback) = 1; /* k_ECheckFileSignatureValidSignature */
        } else {
            memset(MEM + pCallback, 0, cubCallback);
        }
    }
    RET(1, 6);
}
static void ut_CheckFileSignature(CPU *c) {
    uint32_t fname = ARG(0);
    LOG("[STEAM] CheckFileSignature(%s) -> valid signature callId=1", fname ? GSTR(fname) : "null");
    RET64(1, 0, 1);
}

static const ShimFn k_utils[] = {
    /* 0 */ steam_stub_ret0_0, steam_stub_ret0_0, ut_universe, ut_server_time,
    /* 4 */ ap_language, steam_stub_ret0_3, steam_stub_ret0_3, steam_stub_ret0_2,
    /* 8 */ ut_battery, ut_GetAppID, steam_stub_ret0_1, ut_IsAPICallCompleted,
    /* 12 */ ut_GetAPICallFailureReason, ut_GetAPICallResult, steam_stub_ret0_0, steam_stub_ret0_0,
    /* 16 */ steam_stub_ret0_1, steam_stub_ret0_0, steam_stub_ret0_0, ut_CheckFileSignature,
    /* 20 */ steam_stub_ret0_5, steam_stub_ret0_0, steam_stub_ret0_2, ap_language,
    /* 24 */ steam_stub_ret0_0, steam_stub_ret0_2, steam_stub_ret0_0, steam_stub_ret0_0,
    /* 28 */ steam_stub_ret0_0, steam_stub_ret0_1, steam_stub_ret0_0, steam_stub_ret0_0,
    /* 32 */ steam_stub_ret0_6
};

/* --- ISteamApps --- */
static void ap_IsSubscribedApp(CPU *c) { RET(1, 1); }
static void ap_BIsDlcInstalled(CPU *c) { RET(1, 1); }
static void ap_true0(CPU *c) { RET(1, 0); }
static void ap_false0(CPU *c) { RET(0, 0); }
static void ap_GetDLCCount(CPU *c) { RET(0, 0); }
static void ap_BIsAppInstalled(CPU *c) { RET(1, 1); }
static void ap_GetAppOwner(CPU *c) {
    uint64_t id = get_local_steam_id();
    RET64(id & 0xFFFFFFFFu, id >> 32, 0);
}
static void ap_GetAppBuildId(CPU *c) {
    RET(5000, 0);
}

static const ShimFn k_apps[] = {
    /* 0 */ ap_true0, ap_false0, ap_false0, ap_false0,
    /* 4 */ ap_language, ap_language, ap_IsSubscribedApp, ap_BIsDlcInstalled,
    /* 8 */ steam_stub_ret0_1, steam_stub_ret0_0, ap_GetDLCCount, steam_stub_ret0_5,
    /* 12 */ steam_stub_ret0_1, steam_stub_ret0_1, steam_stub_ret0_1, steam_stub_ret0_2,
    /* 16 */ steam_stub_ret0_1, steam_stub_ret0_3, steam_stub_ret0_3, ap_BIsAppInstalled,
    /* 20 */ ap_GetAppOwner, steam_stub_ret0_1, steam_stub_ret0_3, ap_GetAppBuildId,
    /* 24 */ steam_stub_ret0_1
};

/* --- ISteamUserStats --- */
static void st_SetAchievement(CPU *c) { RET(1, 1); }
static void st_GetAchievement(CPU *c) { if (ARG(1)) M8(ARG(1)) = 0; RET(1, 2); }
static void st_StoreStats(CPU *c) { RET(1, 0); }
static void st_RequestCurrentStats(CPU *c) { RET(1, 0); }
static void st_GetStat(CPU *c) { if (ARG(1)) M32(ARG(1)) = 0; RET(1, 2); }
static void st_SetStat(CPU *c) { RET(1, 2); }
static void st_FindLeaderboard(CPU *c) { RET64(0, 0, 1); }
static void st_GetLeaderboardName(CPU *c) { static uint32_t b; if (!b) b = gstrdup("Leaderboard"); RET(b, 2); }
static void st_GetLeaderboardEntryCount(CPU *c) { RET(0, 2); }
static void st_DownloadLeaderboardEntries(CPU *c) { RET64(0, 0, 5); }
static void st_GetDownloadedLeaderboardEntry(CPU *c) { RET(0, 6); }
static void st_UploadLeaderboardScore(CPU *c) { RET64(0, 0, 6); }

static const ShimFn k_stats[] = {
    /* 0 */ st_RequestCurrentStats, st_GetStat, st_GetStat, st_SetStat,
    /* 4 */ st_SetStat, steam_stub_ret0_4, st_GetAchievement, st_SetAchievement,
    /* 8 */ steam_stub_ret0_1, steam_stub_ret0_3, st_StoreStats, steam_stub_ret0_1,
    /* 12 */ steam_stub_ret0_2, steam_stub_ret0_3, steam_stub_ret0_2, steam_stub_ret0_3,
    /* 16 */ steam_stub_ret0_3, steam_stub_ret0_3, steam_stub_ret0_4, steam_stub_ret0_2,
    /* 20 */ steam_stub_ret0_2, steam_stub_ret0_2, steam_stub_ret0_3, st_FindLeaderboard,
    /* 24 */ st_GetLeaderboardName, st_GetLeaderboardEntryCount, steam_stub_ret0_2, steam_stub_ret0_2,
    /* 28 */ st_DownloadLeaderboardEntries, steam_stub_ret0_4, st_GetDownloadedLeaderboardEntry, st_UploadLeaderboardScore
};

/* --- ISteamRemoteStorage --- */
static void cloud_path(const char *name, char *out, size_t n) {
    char dir[600];
    snprintf(dir, sizeof(dir), "%s/steamcloud", g_save_dir);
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
    cloud_path(GSTR(ARG(0)), p, sizeof(p));
    FILE *f = fopen(p, "wb");
    int ok = f && fwrite(MEM + ARG(1), 1, ARG(2), f) == ARG(2);
    if (f) fclose(f);
    RET(ok, 3);
}

static void rs_FileRead(CPU *c) {
    char p[800];
    cloud_path(GSTR(ARG(0)), p, sizeof(p));
    FILE *f = fopen(p, "rb");
    size_t n = f ? fread(MEM + ARG(1), 1, ARG(2), f) : 0;
    if (f) fclose(f);
    RET((uint32_t)n, 3);
}

static void rs_FileForget(CPU *c) { RET(1, 1); }
static void rs_FileDelete(CPU *c) {
    char p[800];
    cloud_path(GSTR(ARG(0)), p, sizeof(p));
    RET(remove(p) == 0, 1);
}
static void rs_FileShare(CPU *c) { c->r[2] = 0; RET(0, 1); }
static void rs_SetSyncPlatforms(CPU *c) { RET(1, 2); }
static void rs_FileExists(CPU *c) {
    char p[800];
    cloud_path(GSTR(ARG(0)), p, sizeof(p));
    struct stat st;
    RET(stat(p, &st) == 0, 1);
}
static void rs_FilePersisted(CPU *c) { rs_FileExists(c); }
static void rs_GetFileSize(CPU *c) {
    char p[800];
    cloud_path(GSTR(ARG(0)), p, sizeof(p));
    struct stat st;
    int sz = (stat(p, &st) == 0 ? (int)st.st_size : 0);
    RET((uint32_t)sz, 1);
}
static void rs_GetFileTimestamp(CPU *c) {
    char p[800];
    cloud_path(GSTR(ARG(0)), p, sizeof(p));
    struct stat st;
    int64_t t = stat(p, &st) == 0 ? (int64_t)st.st_mtime : 0;
    c->r[2] = (uint32_t)((uint64_t)t >> 32);
    RET((uint32_t)t, 1);
}
static void rs_GetSyncPlatforms(CPU *c) { RET(0xFFFFFFFFu, 1); }

static char g_cloud_names[64][260];
static int g_cloud_sizes[64];

static void rs_GetFileCount(CPU *c) {
    char dir[600];
    snprintf(dir, sizeof(dir), "%s/steamcloud", g_save_dir);
    int n = 0;
    DIR *d = opendir(dir);
    struct dirent *e;
    while (d && n < 64 && (e = readdir(d))) {
        if (e->d_name[0] == '.') continue;
        char p[900];
        struct stat st;
        snprintf(p, sizeof(p), "%s/%s", dir, e->d_name);
        if (stat(p, &st) || !S_ISREG(st.st_mode)) continue;
        snprintf(g_cloud_names[n], sizeof(g_cloud_names[n]), "%s", e->d_name);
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

static void rs_IsCloudEnabledForAccount(CPU *c) { RET(0, 0); }
static void rs_IsCloudEnabledForApp(CPU *c) { RET(0, 0); }
static void rs_SetCloudEnabledForApp(CPU *c) { RET(0, 1); }

static void rs_stub_ret64_1(CPU *c) {
    uint32_t a0 = ARG(0);
    LOG("[STEAM] ISteamRemoteStorage stub called with arg 0x%08X (RET64 1)", a0);
    RET64(0, 0, 1);
}

static const ShimFn k_rs[STEAM_SLOTS] = {
    /* 0 */ rs_FileWrite,
    /* 1 */ rs_FileRead,
    /* 2 */ steam_stub_ret0_3,
    /* 3 */ steam_stub_ret0_3,
    /* 4 */ steam_stub_ret0_4,
    /* 5 */ rs_FileForget,
    /* 6 */ rs_FileDelete,
    /* 7 */ rs_FileShare,
    /* 8 */ rs_SetSyncPlatforms,
    /* 9 */ steam_stub_ret0_1,
    /* 10 */ steam_stub_ret0_4,
    /* 11 */ steam_stub_ret0_2,
    /* 12 */ steam_stub_ret0_2,
    /* 13 */ rs_FileExists,
    /* 14 */ rs_FilePersisted,
    /* 15 */ rs_GetFileSize,
    /* 16 */ rs_GetFileTimestamp,
    /* 17 */ rs_GetSyncPlatforms,
    /* 18 */ rs_GetFileCount,
    /* 19 */ rs_GetFileNameAndSize,
    /* 20 */ rs_GetQuota,
    /* 21 */ rs_IsCloudEnabledForAccount,
    /* 22 */ rs_IsCloudEnabledForApp,
    /* 23 */ rs_SetCloudEnabledForApp,
    /* 24 */ steam_stub_ret0_3,
    /* 25 */ steam_stub_ret0_4,
    /* 26 */ steam_stub_ret0_4,
    /* 27 */ steam_stub_ret0_5,
    /* 28 */ steam_stub_ret0_0,
    /* 29 */ steam_stub_ret0_1,
    /* 30 */ steam_stub_ret0_0,
    /* 31 */ steam_stub_ret0_1,
    /* 32 */ steam_stub_ret0_1,
    /* 33 */ steam_stub_ret0_0,
    /* 34 */ steam_stub_ret0_0,
    /* 35 */ steam_stub_ret0_0,
    /* 36 */ steam_stub_ret0_8,
    /* 37 */ steam_stub_ret0_2,
    /* 38 */ steam_stub_ret0_3,
    /* 39 */ steam_stub_ret0_3,
    /* 40 */ steam_stub_ret0_3,
    /* 41 */ steam_stub_ret0_3,
    /* 42 */ steam_stub_ret0_3,
    /* 43 */ rs_stub_ret64_1, /* EnumerateUserSubscribedFiles */
    /* 44 */ rs_stub_ret64_1,
    /* 45 */ rs_stub_ret64_1,
    /* 46 */ rs_stub_ret64_1,
    /* 47 */ rs_stub_ret64_1,
    /* 48 */ rs_stub_ret64_1,
    /* 49 */ rs_stub_ret64_1,
    /* 50 */ rs_stub_ret64_1,
    /* 51 */ steam_stub_ret0_3,
    /* 52 */ rs_stub_ret64_1,
    /* 53 */ rs_stub_ret64_1,
    /* 54 */ rs_stub_ret64_1,
    /* 55 */ rs_stub_ret64_1,
    /* 56 */ rs_stub_ret64_1,
    /* 57 */ rs_stub_ret64_1,
    /* 58 */ rs_stub_ret64_1,
    /* 59 */ rs_stub_ret64_1,
    /* 60 */ rs_stub_ret64_1,
    [61 ... 95] = rs_stub_ret64_1
};

/* --- ISteamScreenshots --- */
static const ShimFn k_screenshots[] = {
    /* 0: WriteScreenshot */            steam_stub_ret0_4,
    /* 1: TriggerScreenshot */          steam_stub_ret0_0,
    /* 2: SetLocation */                steam_stub_ret0_2,
    /* 3: HookScreenshots */            steam_stub_ret0_1,
    /* 4: SetLocation */                steam_stub_ret0_2,
    /* 5: TagUser */                    steam_stub_ret0_3,
    /* 6: TagPublishedFile */           steam_stub_ret0_3,
    /* 7: IsScreenshotsHooked */        steam_stub_ret0_0
};

/* --- ISteamHTTP --- */
static const ShimFn k_http[] = {
    /* 0 */ steam_stub_ret1_3, /* CreateHTTPRequest */
    /* 1 */ steam_stub_ret1_3, /* SetHTTPRequestContextValue */
    /* 2 */ steam_stub_ret1_2, /* SetHTTPRequestNetworkActivityTimeout */
    /* 3 */ steam_stub_ret1_3, /* SetHTTPRequestHeaderValue */
    /* 4 */ steam_stub_ret1_3, /* SetHTTPRequestGetOrPostParameter */
    /* 5 */ steam_stub_ret1_2, /* SendHTTPRequest */
    /* 6 */ steam_stub_ret1_2, /* SendHTTPRequestAndStreamResponse */
    /* 7 */ steam_stub_ret1_1, /* DeferHTTPRequest */
    /* 8 */ steam_stub_ret1_1, /* PrioritizeHTTPRequest */
    /* 9 */ steam_stub_ret1_3, /* GetHTTPResponseHeaderSize */
    /* 10 */ steam_stub_ret1_4, /* GetHTTPResponseHeaderValue */
    /* 11 */ steam_stub_ret1_2, /* GetHTTPResponseBodySize */
    /* 12 */ steam_stub_ret1_3, /* GetHTTPResponseBodyData */
    /* 13 */ steam_stub_ret1_4, /* GetHTTPStreamingResponseBodyData */
    /* 14 */ steam_stub_ret1_1  /* ReleaseHTTPRequest */
};

/* --- ISteamInput / ISteamController --- */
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
    if (pOut) memset(MEM + pOut, 0, 16);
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

/* --- ISteamClient --- */
static void cl_GetISteamUser(CPU *c) { RET(steam_obj(STEAM_USER), 3); }
static void cl_GetISteamFriends(CPU *c) { RET(steam_obj(STEAM_FRIENDS), 3); }
static void cl_GetISteamUtils(CPU *c) { RET(steam_obj(STEAM_UTILS), 2); }
static void cl_GetISteamMatchmaking(CPU *c) { RET(steam_obj(STEAM_MATCHMAKING), 3); }
static void cl_GetISteamMatchmakingServers(CPU *c) { RET(steam_obj(STEAM_MATCHMAKINGSERVERS), 3); }
static void cl_GetISteamUserStats(CPU *c) { RET(steam_obj(STEAM_USERSTATS), 3); }
static void cl_GetISteamApps(CPU *c) { RET(steam_obj(STEAM_APPS), 3); }
static void cl_GetISteamNetworking(CPU *c) { RET(steam_obj(STEAM_NETWORKING), 3); }
static void cl_GetISteamRemoteStorage(CPU *c) { RET(steam_obj(STEAM_REMOTESTORAGE), 3); }
static void cl_GetISteamScreenshots(CPU *c) { RET(steam_obj(STEAM_SCREENSHOTS), 3); }
static void cl_GetISteamHTTP(CPU *c) { RET(steam_obj(STEAM_HTTP), 3); }
static void cl_GetISteamController(CPU *c) { RET(steam_obj(STEAM_CONTROLLER), 3); }
static void cl_GetISteamInput(CPU *c) { RET(steam_obj(STEAM_INPUT), 3); }
static void cl_GetISteamUGC(CPU *c) { RET(steam_obj(STEAM_UGC), 3); }
static void cl_GetISteamInventory(CPU *c) { RET(steam_obj(STEAM_INVENTORY), 3); }
static void cl_SetWarningMessageHook(CPU *c) { RET(0, 1); }

static const ShimFn k_client[] = {
    /* 0 */ steam_stub_ret0_0, steam_stub_ret0_1, steam_stub_ret0_1, steam_stub_ret0_2,
    /* 4 */ steam_stub_ret0_2, cl_GetISteamUser, steam_stub_ret0_3, steam_stub_ret0_2,
    /* 8 */ cl_GetISteamFriends, cl_GetISteamUtils, cl_GetISteamMatchmaking, cl_GetISteamMatchmakingServers,
    /* 12 */ steam_stub_ret0_3, cl_GetISteamUserStats, steam_stub_ret0_3, cl_GetISteamApps,
    /* 16 */ cl_GetISteamNetworking, cl_GetISteamRemoteStorage, cl_GetISteamScreenshots, steam_stub_ret0_3,
    /* 20 */ steam_stub_ret0_0, steam_stub_ret0_0, cl_SetWarningMessageHook, steam_stub_ret0_3,
    /* 24 */ steam_stub_ret0_3, steam_stub_ret0_3, cl_GetISteamController, cl_GetISteamUGC,
    /* 28 */ steam_stub_ret0_3, steam_stub_ret0_3, steam_stub_ret0_3, steam_stub_ret0_3,
    /* 32 */ steam_stub_ret0_3, steam_stub_ret0_3, steam_stub_ret0_3, steam_stub_ret0_3,
    /* 36 */ steam_stub_ret0_3, steam_stub_ret0_3, cl_GetISteamInput, cl_GetISteamHTTP,
    /* 40 */ cl_GetISteamInventory
};

/* --- ISteamUGC --- */
static const ShimFn k_ugc[] = {
    steam_stub_ret0_4, steam_stub_ret0_3, steam_stub_ret0_3, steam_stub_ret0_3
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

extern uint32_t net_get_local_ipv4_nbo(void);
extern uint32_t net_get_local_bcast_nbo(void);

#define L4D2_PORT 27015
#define L4D2_DISCOVERY_PORT 27016
#define L4D2_MAGIC 0x4C344432 /* "L4D2" */
enum {
    NET_MSG_BEACON   = 1,
    NET_MSG_QUERY    = 2,
    NET_MSG_JOIN_REQ = 3,
    NET_MSG_JOIN_ACK = 4,
    NET_MSG_P2P      = 5,
};

static int g_net_sock = -1;
static int g_disc_sock = -1;
static uint16_t g_net_port = 0;

#define MAX_PEERS 8
typedef struct {
    uint64_t steam_id;
    struct sockaddr_in addr;
    uint32_t last_seen;
} PeerInfo;
static PeerInfo g_peers[MAX_PEERS];

static LobbyState *find_lobby_by_id(uint64_t lobby_id) {
    if (lobby_id == 0 || g_current_lobby.lobby_id == lobby_id) return &g_current_lobby;
    for (int i = 0; i < g_num_discovered_lobbies; i++) {
        if (g_discovered_lobbies[i].lobby_id == lobby_id) return &g_discovered_lobbies[i];
    }
    return &g_current_lobby;
}

static void net_register_peer(uint64_t id, const struct sockaddr_in *addr) {
    if (!id || !addr) return;
    for (int i = 0; i < MAX_PEERS; i++) {
        if (g_peers[i].steam_id == id) {
            g_peers[i].addr = *addr;
            g_peers[i].last_seen = SDL_GetTicks();
            return;
        }
    }
    for (int i = 0; i < MAX_PEERS; i++) {
        if (!g_peers[i].steam_id) {
            g_peers[i].steam_id = id;
            g_peers[i].addr = *addr;
            g_peers[i].last_seen = SDL_GetTicks();
            return;
        }
    }
}

static void net_setup_common(int fd) {
    int opt = 1;
    setsockopt(fd, SOL_SOCKET, SO_BROADCAST, &opt, sizeof(opt));
    setsockopt(fd, SOL_SOCKET, SO_REUSEADDR, &opt, sizeof(opt));
#ifdef SO_REUSEPORT
    setsockopt(fd, SOL_SOCKET, SO_REUSEPORT, &opt, sizeof(opt));
#endif
    fcntl(fd, F_SETFL, O_NONBLOCK);
    struct ip_mreq mreq;
    memset(&mreq, 0, sizeof(mreq));
    mreq.imr_multiaddr.s_addr = inet_addr("239.255.43.21");
    mreq.imr_interface.s_addr = htonl(INADDR_ANY);
    setsockopt(fd, IPPROTO_IP, IP_ADD_MEMBERSHIP, &mreq, sizeof(mreq));
    int loop = 1;
    setsockopt(fd, IPPROTO_IP, IP_MULTICAST_LOOP, &loop, sizeof(loop));
}

static void net_init(void) {
    if (g_net_sock < 0) {
        g_net_sock = socket(AF_INET, SOCK_DGRAM, 0);
        if (g_net_sock >= 0) {
            net_setup_common(g_net_sock);
            struct sockaddr_in sin;
            memset(&sin, 0, sizeof(sin));
            sin.sin_family = AF_INET;
            sin.sin_addr.s_addr = htonl(INADDR_ANY);
            sin.sin_port = htons(0); /* Ephemeral port: never steal game server port 27015! */
            if (bind(g_net_sock, (struct sockaddr *)&sin, sizeof(sin)) < 0) {
                LOG("[STEAM] net_init: bind ephemeral failed (errno=%d)", errno);
            }
            socklen_t slen = sizeof(sin);
            getsockname(g_net_sock, (struct sockaddr *)&sin, &slen);
            g_net_port = ntohs(sin.sin_port);
        }
    }
    if (g_disc_sock < 0) {
        g_disc_sock = socket(AF_INET, SOCK_DGRAM, 0);
        if (g_disc_sock >= 0) {
            net_setup_common(g_disc_sock);
            struct sockaddr_in sin;
            memset(&sin, 0, sizeof(sin));
            sin.sin_family = AF_INET;
            sin.sin_addr.s_addr = htonl(INADDR_ANY);
            sin.sin_port = htons(L4D2_DISCOVERY_PORT);
            if (bind(g_disc_sock, (struct sockaddr *)&sin, sizeof(sin)) < 0) {
                LOG("[STEAM] net_init: discovery bind :%d failed (errno=%d)", L4D2_DISCOVERY_PORT, errno);
            }
        }
    }
}

static void net_send_bcast(const uint8_t *pkt, int len) {
    int sock = g_disc_sock >= 0 ? g_disc_sock : g_net_sock;
    if (sock < 0 || len <= 0) return;
    struct sockaddr_in dst;
    memset(&dst, 0, sizeof(dst));
    dst.sin_family = AF_INET;
    dst.sin_port = htons(L4D2_DISCOVERY_PORT);

    dst.sin_addr.s_addr = htonl(INADDR_BROADCAST);
    sendto(sock, pkt, len, 0, (struct sockaddr *)&dst, sizeof(dst));

    uint32_t sub_bc = net_get_local_bcast_nbo();
    if (sub_bc && sub_bc != htonl(INADDR_BROADCAST) && sub_bc != htonl(INADDR_LOOPBACK)) {
        dst.sin_addr.s_addr = sub_bc;
        sendto(sock, pkt, len, 0, (struct sockaddr *)&dst, sizeof(dst));
    }

    dst.sin_addr.s_addr = inet_addr("239.255.43.21");
    sendto(sock, pkt, len, 0, (struct sockaddr *)&dst, sizeof(dst));
}

static void net_send_beacon(const struct sockaddr_in *direct_to) {
    net_init();
    if (!g_current_lobby.lobby_id || !g_current_lobby.joinable) return;
    uint8_t pkt[1400];
    int off = 0;
    uint32_t magic = L4D2_MAGIC;
    memcpy(pkt + off, &magic, 4); off += 4;
    pkt[off++] = NET_MSG_BEACON;
    memcpy(pkt + off, &g_current_lobby.lobby_id, 8); off += 8;
    memcpy(pkt + off, &g_current_lobby.owner_id, 8); off += 8;
    uint32_t hip = g_current_lobby.host_ip ? g_current_lobby.host_ip : net_get_local_ipv4_nbo();
    uint16_t hport = g_current_lobby.host_port ? g_current_lobby.host_port : L4D2_PORT;
    memcpy(pkt + off, &hip, 4); off += 4;
    memcpy(pkt + off, &hport, 2); off += 2;
    uint8_t mcnt = (uint8_t)g_current_lobby.member_count;
    uint8_t mmem = (uint8_t)(g_current_lobby.max_members ? g_current_lobby.max_members : 4);
    uint8_t ltype = (uint8_t)g_current_lobby.lobby_type;
    pkt[off++] = mcnt;
    pkt[off++] = mmem;
    pkt[off++] = ltype;
    uint8_t kv_cnt = 0;
    int kv_cnt_off = off++;
    for (int i = 0; i < g_current_lobby.num_data && kv_cnt < 16; i++) {
        size_t kl = strlen(g_current_lobby.data[i].key);
        size_t vl = strlen(g_current_lobby.data[i].val);
        if (kl > 63) kl = 63;
        if (vl > 127) vl = 127;
        if (off + 2 + (int)kl + (int)vl > (int)sizeof(pkt)) break;
        pkt[off++] = (uint8_t)kl;
        memcpy(pkt + off, g_current_lobby.data[i].key, kl); off += (int)kl;
        pkt[off++] = (uint8_t)vl;
        memcpy(pkt + off, g_current_lobby.data[i].val, vl); off += (int)vl;
        kv_cnt++;
    }
    pkt[kv_cnt_off] = kv_cnt;

    if (direct_to) {
        int sock = g_disc_sock >= 0 ? g_disc_sock : g_net_sock;
        if (sock >= 0) sendto(sock, pkt, off, 0, (const struct sockaddr *)direct_to, sizeof(*direct_to));
    } else {
        net_send_bcast(pkt, off);
    }
}

static void net_send_query(void) {
    net_init();
    uint8_t pkt[16];
    uint32_t magic = L4D2_MAGIC;
    uint64_t my_id = get_local_steam_id();
    int off = 0;
    memcpy(pkt + off, &magic, 4); off += 4;
    pkt[off++] = NET_MSG_QUERY;
    memcpy(pkt + off, &my_id, 8); off += 8;
    net_send_bcast(pkt, off);
}

static void net_send_join_req(const LobbyState *l) {
    net_init();
    int sock = g_disc_sock >= 0 ? g_disc_sock : g_net_sock;
    if (sock < 0 || !l || !l->host_ip) return;
    uint8_t pkt[32];
    uint32_t magic = L4D2_MAGIC;
    uint64_t my_id = get_local_steam_id();
    int off = 0;
    memcpy(pkt + off, &magic, 4); off += 4;
    pkt[off++] = NET_MSG_JOIN_REQ;
    memcpy(pkt + off, &l->lobby_id, 8); off += 8;
    memcpy(pkt + off, &my_id, 8); off += 8;
    struct sockaddr_in dst;
    memset(&dst, 0, sizeof(dst));
    dst.sin_family = AF_INET;
    dst.sin_addr.s_addr = l->host_ip;
    dst.sin_port = htons(L4D2_DISCOVERY_PORT);
    sendto(sock, pkt, off, 0, (struct sockaddr *)&dst, sizeof(dst));
}

static void net_send_p2p(uint64_t remote, int channel, const uint8_t *data, uint32_t len) {
    if (g_net_sock < 0 || len == 0 || len > MAX_P2P_DATA) return;
    const struct sockaddr_in *target = NULL;
    for (int i = 0; i < MAX_PEERS; i++) {
        if (g_peers[i].steam_id == remote) {
            target = &g_peers[i].addr;
            break;
        }
    }
    if (!target) return;

    uint8_t pkt[MAX_P2P_DATA + 16];
    uint32_t magic = L4D2_MAGIC;
    int off = 0;
    memcpy(pkt + off, &magic, 4); off += 4;
    pkt[off++] = NET_MSG_P2P;
    pkt[off++] = (uint8_t)channel;
    uint64_t my_id = get_local_steam_id();
    memcpy(pkt + off, &my_id, 8); off += 8;
    uint16_t plen = (uint16_t)len;
    memcpy(pkt + off, &plen, 2); off += 2;
    memcpy(pkt + off, data, len); off += len;
    sendto(g_net_sock, pkt, off, 0, (const struct sockaddr *)target, sizeof(*target));
}

static void net_handle_packet(const uint8_t *buf, ssize_t n, const struct sockaddr_in *from) {
    if (n < 5) return;
    uint32_t magic;
    memcpy(&magic, buf, 4);
    if (magic != L4D2_MAGIC) return;
    uint8_t msg_type = buf[4];
    uint64_t my_id = get_local_steam_id();

    if (msg_type == NET_MSG_P2P && n >= 16) {
        uint8_t channel = buf[5];
        uint64_t sender_id;
        memcpy(&sender_id, buf + 6, 8);
        uint16_t plen;
        memcpy(&plen, buf + 14, 2);
        if (plen > 0 && plen <= MAX_P2P_DATA && 16 + plen <= n) {
            net_register_peer(sender_id, from);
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
        }
    } else if (msg_type == NET_MSG_QUERY && n >= 13) {
        uint64_t sender_id;
        memcpy(&sender_id, buf + 5, 8);
        if (sender_id != my_id && g_current_lobby.lobby_id && g_current_lobby.owner_id == my_id && g_current_lobby.joinable) {
            net_send_beacon(from);
        }
    } else if (msg_type == NET_MSG_BEACON && n >= 31) {
        int off = 5;
        uint64_t lid, oid;
        uint32_t hip;
        uint16_t hport;
        memcpy(&lid, buf + off, 8); off += 8;
        memcpy(&oid, buf + off, 8); off += 8;
        memcpy(&hip, buf + off, 4); off += 4;
        memcpy(&hport, buf + off, 2); off += 2;
        uint8_t mcnt = buf[off++];
        uint8_t mmem = buf[off++];
        uint8_t ltype = buf[off++];
        uint8_t kv_cnt = buf[off++];
        if (oid == my_id) return;
        if (!hip || hip == htonl(INADDR_LOOPBACK)) hip = from->sin_addr.s_addr;
        net_register_peer(oid, from);

        int slot = -1;
        for (int i = 0; i < g_num_discovered_lobbies; i++) {
            if (g_discovered_lobbies[i].lobby_id == lid) { slot = i; break; }
        }
        if (slot < 0) {
            if (g_num_discovered_lobbies >= MAX_DISCOVERED_LOBBIES) return;
            slot = g_num_discovered_lobbies++;
        }
        LobbyState *dst = &g_discovered_lobbies[slot];
        memset(dst, 0, sizeof(*dst));
        dst->lobby_id = lid;
        dst->owner_id = oid;
        dst->host_ip = hip;
        dst->host_port = hport ? hport : L4D2_PORT;
        dst->member_count = mcnt ? mcnt : 1;
        dst->members[0] = oid;
        dst->max_members = mmem ? mmem : 4;
        dst->lobby_type = ltype;
        dst->joinable = 1;
        for (int i = 0; i < (int)kv_cnt && dst->num_data < MAX_LOBBY_DATA; i++) {
            if (off + 1 > n) break;
            uint8_t kl = buf[off++];
            if (off + kl + 1 > n) break;
            size_t ckl = kl < 63 ? kl : 63;
            memcpy(dst->data[dst->num_data].key, buf + off, ckl);
            dst->data[dst->num_data].key[ckl] = '\0';
            off += kl;
            uint8_t vl = buf[off++];
            if (off + vl > n) break;
            size_t cvl = vl < 127 ? vl : 127;
            memcpy(dst->data[dst->num_data].val, buf + off, cvl);
            dst->data[dst->num_data].val[cvl] = '\0';
            off += vl;
            dst->num_data++;
        }
        g_discovered_last_seen[slot] = SDL_GetTicks();
    } else if (msg_type == NET_MSG_JOIN_REQ && n >= 21) {
        uint64_t lid, joiner_id;
        memcpy(&lid, buf + 5, 8);
        memcpy(&joiner_id, buf + 13, 8);
        if (lid == g_current_lobby.lobby_id && g_current_lobby.owner_id == my_id) {
            net_register_peer(joiner_id, from);
            int has = 0;
            for (int i = 0; i < (int)g_current_lobby.member_count; i++) {
                if (g_current_lobby.members[i] == joiner_id) { has = 1; break; }
            }
            if (!has && g_current_lobby.member_count < MAX_LOBBY_MEMBERS) {
                g_current_lobby.members[g_current_lobby.member_count++] = joiner_id;
            }
            net_send_beacon(from);
        }
    }
}

static void net_pump_sock(int sock) {
    if (sock < 0) return;
    uint8_t buf[2048];
    struct sockaddr_in from;
    ssize_t n;
    for (;;) {
        socklen_t fromlen = sizeof(from);
        n = recvfrom(sock, buf, sizeof(buf), 0, (struct sockaddr *)&from, &fromlen);
        if (n <= 0) break;
        net_handle_packet(buf, n, &from);
    }
}

static void net_pump_events(void) {
    net_pump_sock(g_net_sock);
    net_pump_sock(g_disc_sock);
    uint32_t now = SDL_GetTicks();
    for (int i = 0; i < g_num_discovered_lobbies; ) {
        if (now - g_discovered_last_seen[i] > 6000) {
            g_discovered_lobbies[i] = g_discovered_lobbies[g_num_discovered_lobbies - 1];
            g_discovered_last_seen[i] = g_discovered_last_seen[g_num_discovered_lobbies - 1];
            g_num_discovered_lobbies--;
        } else {
            i++;
        }
    }
}

/* --- ISteamNetworking --- */
static void net_SendP2PPacket(CPU *c) {
    uint32_t remote_low = ARG(0);
    uint32_t remote_high = ARG(1);
    uint64_t remote = ((uint64_t)remote_high << 32) | (uint64_t)remote_low;
    uint32_t pubData = ARG(2);
    uint32_t cubData = ARG(3);
    int nChannel = (int)ARG(5);

    if (pubData && cubData > 0 && cubData <= MAX_P2P_DATA) {
        net_send_p2p(remote, nChannel, (const uint8_t *)(MEM + pubData), cubData);
        RET(1, 6);
    }
    RET(0, 6);
}

static void net_IsP2PPacketAvailable(CPU *c) {
    uint32_t pcubMsgSize = ARG(0);
    int nChannel = (int)ARG(1);
    net_pump_events();

    int curr = g_p2p_tail;
    while (curr != g_p2p_head) {
        if (g_p2p_queue[curr].in_use && g_p2p_queue[curr].channel == nChannel) {
            if (pcubMsgSize) M32(pcubMsgSize) = g_p2p_queue[curr].len;
            RET(1, 2);
        }
        curr = (curr + 1) % MAX_P2P_PKTS;
    }
    RET(0, 2);
}

static void net_ReadP2PPacket(CPU *c) {
    uint32_t pubDest = ARG(0);
    uint32_t cubDest = ARG(1);
    uint32_t pcubMsgSize = ARG(2);
    uint32_t psteamIDRemote = ARG(3);
    int nChannel = (int)ARG(4);

    int curr = g_p2p_tail;
    while (curr != g_p2p_head) {
        if (g_p2p_queue[curr].in_use && g_p2p_queue[curr].channel == nChannel) {
            P2PPacketEntry *pkt = &g_p2p_queue[curr];
            uint32_t to_copy = pkt->len < cubDest ? pkt->len : cubDest;
            if (pubDest && to_copy > 0) memcpy(MEM + pubDest, pkt->data, to_copy);
            if (pcubMsgSize) M32(pcubMsgSize) = pkt->len;
            if (psteamIDRemote) {
                M32(psteamIDRemote) = (uint32_t)(pkt->sender & 0xFFFFFFFF);
                M32(psteamIDRemote + 4) = (uint32_t)(pkt->sender >> 32);
            }
            pkt->in_use = 0;
            if (curr == g_p2p_tail) g_p2p_tail = (g_p2p_tail + 1) % MAX_P2P_PKTS;
            RET(1, 5);
        }
        curr = (curr + 1) % MAX_P2P_PKTS;
    }
    RET(0, 5);
}

static void net_AcceptP2PSessionWithUser(CPU *c) { RET(1, 2); }

static void net_CreateListenSocket(CPU *c) {
    static uint32_t s_listen_socket_seq = 1000;
    uint32_t handle = ++s_listen_socket_seq;
    fprintf(stderr, "[steam_shim] CreateListenSocket -> %u\n", handle);
    RET(handle, 4);
}

static void net_CreateP2PConnectionSocket(CPU *c) {
    static uint32_t s_p2p_socket_seq = 2000;
    uint32_t handle = ++s_p2p_socket_seq;
    fprintf(stderr, "[steam_shim] CreateP2PConnectionSocket -> %u\n", handle);
    RET(handle, 5);
}

static void net_CreateConnection(CPU *c) {
    static uint32_t s_conn_socket_seq = 3000;
    uint32_t handle = ++s_conn_socket_seq;
    fprintf(stderr, "[steam_shim] CreateConnection -> %u\n", handle);
    RET(handle, 3);
}

static void net_DestroySocket(CPU *c) { RET(1, 2); }
static void net_DestroyListenSocket(CPU *c) { RET(1, 2); }

static void net_GetListenSocketInfo(CPU *c) {
    uint32_t pnIP = ARG(1);
    uint32_t pnPort = ARG(2);
    if (pnIP) M32(pnIP) = net_get_local_ipv4_nbo();
    if (pnPort) M16(pnPort) = L4D2_PORT;
    RET(1, 3);
}

static const ShimFn k_net[] = {
    /* 0: SendP2PPacket */               net_SendP2PPacket,
    /* 1: IsP2PPacketAvailable */        net_IsP2PPacketAvailable,
    /* 2: ReadP2PPacket */               net_ReadP2PPacket,
    /* 3: AcceptP2PSessionWithUser */    net_AcceptP2PSessionWithUser,
    /* 4: CloseP2PSessionWithUser */     steam_stub_ret0_2,
    /* 5: CloseP2PChannelWithUser */     steam_stub_ret0_3,
    /* 6: GetP2PSessionState */          steam_stub_ret0_3,
    /* 7: AllowP2PPacketRelay */         steam_stub_ret0_1,
    /* 8: CreateListenSocket */          net_CreateListenSocket,
    /* 9: CreateP2PConnectionSocket */   net_CreateP2PConnectionSocket,
    /* 10: CreateConnection */           net_CreateConnection,
    /* 11: DestroySocket */              net_DestroySocket,
    /* 12: DestroyListenSocket */        net_DestroyListenSocket,
    /* 13: SendDataOnSocket */           steam_stub_ret0_4,
    /* 14: IsDataAvailableOnSocket */    steam_stub_ret0_2,
    /* 15: RetrieveDataFromSocket */     steam_stub_ret0_4,
    /* 16: IsDataAvailable */            steam_stub_ret0_3,
    /* 17: RetrieveData */               steam_stub_ret0_5,
    /* 18: GetSocketInfo */              steam_stub_ret0_5,
    /* 19: GetListenSocketInfo */        net_GetListenSocketInfo,
    /* 20: GetSocketConnectionType */    steam_stub_ret1_1,
    /* 21: GetMaxPacketSize */           steam_stub_ret0_1
};

/* --- ISteamMatchmaking --- */
static uint64_t g_pending_lobby_query_call = 0;
static uint32_t g_lobby_query_start_ticks = 0;

static void match_RequestLobbyList(CPU *c) {
    static uint64_t s_call_seq = 100;
    uint64_t call_id = ++s_call_seq;
    g_pending_lobby_query_call = call_id;
    g_lobby_query_start_ticks = SDL_GetTicks();
    net_send_query();
    RET64((uint32_t)(call_id & 0xFFFFFFFF), (uint32_t)(call_id >> 32), 0);
}
static void match_AddRequestLobbyListStringFilter(CPU *c) { RET(0, 3); }
static void match_AddRequestLobbyListNumericalFilter(CPU *c) { RET(0, 3); }
static void match_AddRequestLobbyListDistanceFilter(CPU *c) { RET(0, 1); }
static void match_AddRequestLobbyListResultCountFilter(CPU *c) { RET(0, 1); }

static void match_GetLobbyByIndex(CPU *c) {
    uint32_t out = ARG(0);
    int idx = (int)ARG(1);
    uint64_t lobby_id = 0;
    if (idx >= 0 && idx < g_num_discovered_lobbies) {
        lobby_id = g_discovered_lobbies[idx].lobby_id;
    } else if (g_current_lobby.lobby_id) {
        lobby_id = g_current_lobby.lobby_id;
    }
    if (out) {
        M32(out) = (uint32_t)(lobby_id & 0xFFFFFFFF);
        M32(out + 4) = (uint32_t)(lobby_id >> 32);
    }
    RET(out, 2);
}

static void match_CreateLobby(CPU *c) {
    int type = ARG(0);
    int maxMembers = ARG(1);
    static uint64_t s_call_seq = 200;
    uint64_t call_id = ++s_call_seq;

    uint64_t my_id = get_local_steam_id();
    g_current_lobby.lobby_id = 0x0186000000000001ULL | ((my_id & 0xFFFFULL) << 16);
    g_current_lobby.owner_id = my_id;
    g_current_lobby.host_ip = net_get_local_ipv4_nbo();
    g_current_lobby.host_port = L4D2_PORT;
    g_current_lobby.member_count = 1;
    g_current_lobby.members[0] = my_id;
    g_current_lobby.max_members = maxMembers ? maxMembers : 4;
    g_current_lobby.lobby_type = type;
    g_current_lobby.joinable = 1;
    g_current_lobby.num_data = 0;

    net_send_beacon(NULL);

    struct {
        uint32_t m_eResult;
        uint64_t m_ulSteamIDLobby;
    } __attribute__((packed)) cr;
    cr.m_eResult = 1; /* k_EResultOK */
    cr.m_ulSteamIDLobby = g_current_lobby.lobby_id;

    queue_call_result(call_id, 513, &cr, sizeof(cr));
    queue_callback(513, &cr, sizeof(cr));

    RET64((uint32_t)(call_id & 0xFFFFFFFF), (uint32_t)(call_id >> 32), 2);
}

static void match_JoinLobby(CPU *c) {
    uint32_t low = ARG(0);
    uint32_t high = ARG(1);
    uint64_t lobbyID = ((uint64_t)high << 32) | low;
    static uint64_t s_call_seq = 300;
    uint64_t call_id = ++s_call_seq;

    for (int i = 0; i < g_num_discovered_lobbies; i++) {
        if (g_discovered_lobbies[i].lobby_id == lobbyID) {
            g_current_lobby = g_discovered_lobbies[i];
            break;
        }
    }
    g_current_lobby.lobby_id = lobbyID;
    uint64_t my_id = get_local_steam_id();
    int has_me = 0;
    for (int i = 0; i < (int)g_current_lobby.member_count; i++) {
        if (g_current_lobby.members[i] == my_id) { has_me = 1; break; }
    }
    if (!has_me && g_current_lobby.member_count < MAX_LOBBY_MEMBERS) {
        g_current_lobby.members[g_current_lobby.member_count++] = my_id;
    }
    if (g_current_lobby.owner_id && g_current_lobby.owner_id != my_id) {
        net_send_join_req(&g_current_lobby);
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
    le.m_EChatRoomEnterResponse = 1;
    queue_call_result(call_id, 504, &le, sizeof(le));
    queue_callback(504, &le, sizeof(le));

    RET64((uint32_t)(call_id & 0xFFFFFFFF), (uint32_t)(call_id >> 32), 2);
}

static void match_LeaveLobby(CPU *c) {
    g_current_lobby.lobby_id = 0;
    g_current_lobby.member_count = 0;
    RET(0, 2);
}

static void match_GetNumLobbyMembers(CPU *c) {
    uint64_t lid = ((uint64_t)ARG(1) << 32) | ARG(0);
    LobbyState *l = find_lobby_by_id(lid);
    RET(l->member_count > 0 ? l->member_count : 1, 2);
}

static void match_GetLobbyMemberByIndex(CPU *c) {
    uint32_t out = ARG(0);
    uint64_t lid = ((uint64_t)ARG(2) << 32) | ARG(1);
    uint32_t iMember = ARG(3);
    LobbyState *l = find_lobby_by_id(lid);
    uint64_t member_id = get_local_steam_id();
    if (iMember < l->member_count) {
        member_id = l->members[iMember];
    }
    if (out) {
        M32(out) = (uint32_t)(member_id & 0xFFFFFFFF);
        M32(out + 4) = (uint32_t)(member_id >> 32);
    }
    RET(out, 4);
}

static void match_GetLobbyData(CPU *c) {
    uint64_t lid = ((uint64_t)ARG(1) << 32) | ARG(0);
    const char *key = GSTR(ARG(2));
    static uint32_t s_res_buf = 0;
    if (!s_res_buf) s_res_buf = gmalloc(256);

    LobbyState *l = find_lobby_by_id(lid);
    const char *found_val = "";
    if (key) {
        for (int i = 0; i < l->num_data; i++) {
            if (!strcmp(l->data[i].key, key)) {
                found_val = l->data[i].val;
                break;
            }
        }
    }
    snprintf((char *)(MEM + s_res_buf), 256, "%s", found_val);
    RET(s_res_buf, 3);
}

static void match_SetLobbyData(CPU *c) {
    const char *key = GSTR(ARG(2));
    const char *val = GSTR(ARG(3));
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
        if (g_current_lobby.owner_id == get_local_steam_id()) net_send_beacon(NULL);
    }
    RET(1, 4);
}

static void match_GetLobbyDataCount(CPU *c) {
    uint64_t lid = ((uint64_t)ARG(1) << 32) | ARG(0);
    LobbyState *l = find_lobby_by_id(lid);
    RET(l->num_data, 2);
}

static void match_GetLobbyDataByIndex(CPU *c) {
    uint64_t lid = ((uint64_t)ARG(1) << 32) | ARG(0);
    int iData = (int)ARG(2);
    uint32_t pKey = ARG(3);
    uint32_t cchKey = ARG(4);
    uint32_t pVal = ARG(5);
    uint32_t cchVal = ARG(6);
    LobbyState *l = find_lobby_by_id(lid);
    if (iData >= 0 && iData < l->num_data) {
        if (pKey && cchKey > 0) snprintf((char *)(MEM + pKey), cchKey, "%s", l->data[iData].key);
        if (pVal && cchVal > 0) snprintf((char *)(MEM + pVal), cchVal, "%s", l->data[iData].val);
        RET(1, 7);
    }
    RET(0, 7);
}

static void match_DeleteLobbyData(CPU *c) { RET(1, 3); }
static void match_GetLobbyMemberData(CPU *c) {
    static uint32_t s_empty;
    if (!s_empty) s_empty = gstrdup("");
    RET(s_empty, 5);
}
static void match_SetLobbyMemberData(CPU *c) { RET(0, 4); }
static void match_SendLobbyChatMsg(CPU *c) { RET(1, 4); }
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
    uint64_t lid = ((uint64_t)ARG(1) << 32) | ARG(0);
    LobbyState *l = find_lobby_by_id(lid);
    RET(l->max_members ? l->max_members : 4, 2);
}
static void match_SetLobbyType(CPU *c) {
    g_current_lobby.lobby_type = (int)ARG(2);
    RET(1, 3);
}
static void match_SetLobbyJoinable(CPU *c) {
    g_current_lobby.joinable = (int)ARG(2);
    if (g_current_lobby.owner_id == get_local_steam_id()) net_send_beacon(NULL);
    RET(1, 3);
}
static void match_SetLobbyGameServer(CPU *c) {
    uint32_t ip = ARG(2);
    uint16_t port = (uint16_t)ARG(3);
    g_current_lobby.host_ip = ip ? htonl(ip) : net_get_local_ipv4_nbo();
    g_current_lobby.host_port = port ? port : L4D2_PORT;
    if (g_current_lobby.owner_id == get_local_steam_id()) net_send_beacon(NULL);
    RET(0, 6);
}
static void match_GetLobbyGameServer(CPU *c) {
    uint64_t lid = ((uint64_t)ARG(1) << 32) | ARG(0);
    uint32_t punIP = ARG(2);
    uint32_t punPort = ARG(3);
    uint32_t pSteamID = ARG(4);
    LobbyState *l = find_lobby_by_id(lid);
    if (!l->host_ip) { RET(0, 5); }
    if (punIP) M32(punIP) = ntohl(l->host_ip);
    if (punPort) M16(punPort) = l->host_port ? l->host_port : L4D2_PORT;
    if (pSteamID) {
        M32(pSteamID) = (uint32_t)(l->owner_id & 0xFFFFFFFF);
        M32(pSteamID + 4) = (uint32_t)(l->owner_id >> 32);
    }
    RET(1, 5);
}
static void match_GetLobbyOwner(CPU *c) {
    uint32_t out = ARG(0);
    uint64_t lid = ((uint64_t)ARG(2) << 32) | ARG(1);
    LobbyState *l = find_lobby_by_id(lid);
    uint64_t owner_id = l->owner_id ? l->owner_id : get_local_steam_id();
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
static void match_SetLinkedLobby(CPU *c) { RET(1, 4); }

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
    /* 29: SetLobbyGameServer */         match_SetLobbyGameServer,
    /* 30: GetLobbyGameServer */         match_GetLobbyGameServer,
    /* 31: SetLobbyMemberLimit */        match_SetLobbyMemberLimit,
    /* 32: GetLobbyMemberLimit */        match_GetLobbyMemberLimit,
    /* 33: SetLobbyType */               match_SetLobbyType,
    /* 34: SetLobbyJoinable */           match_SetLobbyJoinable,
    /* 35: GetLobbyOwner */              match_GetLobbyOwner,
    /* 36: SetLobbyOwner */              match_SetLobbyOwner,
    /* 37: SetLinkedLobby */             match_SetLinkedLobby,
};

/* SteamMatchMakingServers002: all methods must pop their real arguments,
 * including inactive/empty requests. IsRefreshing's old generic zero-argument
 * fallback left hRequest on the guest stack and corrupted saved UI registers.
 * Online lists remain unavailable; direct server queries return an invalid handle.
 * Method order/counts: Valve source-sdk-2013 public/steam/isteammatchmaking.h. */
static void servers_query_unavailable(CPU *c) { RET(0xFFFFFFFFu, 3); }
static const ShimFn k_matchmaking_servers[] = {
    /* 0 RequestInternetServerList */ steam_stub_ret0_4,
    /* 1 RequestLANServerList */ steam_stub_ret0_2,
    /* 2 RequestFriendsServerList */ steam_stub_ret0_4,
    /* 3 RequestFavoritesServerList */ steam_stub_ret0_4,
    /* 4 RequestHistoryServerList */ steam_stub_ret0_4,
    /* 5 RequestSpectatorServerList */ steam_stub_ret0_4,
    /* 6 ReleaseRequest */ steam_stub_ret0_1,
    /* 7 GetServerDetails */ steam_stub_ret0_2,
    /* 8 CancelQuery */ steam_stub_ret0_1,
    /* 9 RefreshQuery */ steam_stub_ret0_1,
    /* 10 IsRefreshing */ steam_stub_ret0_1,
    /* 11 GetServerCount */ steam_stub_ret0_1,
    /* 12 RefreshServer */ steam_stub_ret0_2,
    /* 13 PingServer */ servers_query_unavailable,
    /* 14 PlayerDetails */ servers_query_unavailable,
    /* 15 ServerRules */ servers_query_unavailable,
    /* 16 CancelServerQuery */ steam_stub_ret0_1,
};

static const ShimFn k_timeline[] = {
    /* 0: SetTimelineTooltip */          steam_stub_ret0_2,
    /* 1: ClearTimelineTooltip */        steam_stub_ret0_1,
    /* 2: AddTimelineEvent */            steam_stub_ret0_7,
    /* 3: SetTimelineGameMode */         steam_stub_ret0_1,
    /* 4: StartRangeTimelineEvent */     steam_stub_ret0_7,
    /* 5: UpdateRangeTimelineEvent */    steam_stub_ret0_6,
    /* 6: EndRangeTimelineEvent */       steam_stub_ret0_2,
    /* 7: RemoveTimelineEvent */         steam_stub_ret0_2,
    /* 8: DoesEventRecordingExist */     steam_stub_ret0_2,
    /* 9: OpenOverlayToTimelineEvent */  steam_stub_ret0_2,
    /* 10: StartGamePhase */             steam_stub_ret0_0,
    /* 11: EndGamePhase */               steam_stub_ret0_0,
    /* 12: SetGamePhaseID */             steam_stub_ret0_1,
    /* 13: AddGamePhaseTag */            steam_stub_ret0_1,
    /* 14: SetGamePhaseAttribute */      steam_stub_ret0_2,
    /* 15: OpenOverlayToGamePhase */     steam_stub_ret0_1,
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
    g_steam[STEAM_MATCHMAKINGSERVERS].impl = k_matchmaking_servers; g_steam[STEAM_MATCHMAKINGSERVERS].nimpl = sizeof k_matchmaking_servers / sizeof k_matchmaking_servers[0];
    g_steam[STEAM_UGC].impl = k_ugc; g_steam[STEAM_UGC].nimpl = sizeof k_ugc / sizeof k_ugc[0];
    g_steam[STEAM_SCREENSHOTS].impl = k_screenshots; g_steam[STEAM_SCREENSHOTS].nimpl = sizeof k_screenshots / sizeof k_screenshots[0];
    g_steam[STEAM_HTTP].impl = k_http; g_steam[STEAM_HTTP].nimpl = sizeof k_http / sizeof k_http[0];
    g_steam[STEAM_TIMELINE].impl = k_timeline; g_steam[STEAM_TIMELINE].nimpl = sizeof k_timeline / sizeof k_timeline[0];
}

static uint32_t s_common_stubs[10] = {0};

static uint32_t get_stub_thunk(int n) {
    if (n < 0 || n > 9) n = 0;
    if (!s_common_stubs[n]) {
        static const ShimFn stubs[10] = {
            steam_stub_ret0_0, steam_stub_ret0_1, steam_stub_ret0_2, steam_stub_ret0_3,
            steam_stub_ret0_4, steam_stub_ret0_5, steam_stub_ret0_6, steam_stub_ret0_7,
            steam_stub_ret0_8, steam_stub_ret0_9
        };
        char name[32];
        snprintf(name, sizeof(name), "steam_ret0_%d", n);
        s_common_stubs[n] = rt_thunk(stubs[n], strdup(name));
    }
    return s_common_stubs[n];
}

static uint32_t steam_obj(int k) {
    if (k < 0 || k >= STEAM_COUNT) return 0;
    SteamIface *s = &g_steam[k];
    if (s->obj) return s->obj;
    steam_tables();
    uint32_t vt = gmalloc(4 * STEAM_SLOTS);
    for (int i = 0; i < STEAM_SLOTS; i++) {
        if (i < s->nimpl && s->impl && s->impl[i]) {
            char name[64];
            snprintf(name, sizeof(name), "%s#%d", s->name, i);
            M32(vt + 4 * i) = rt_thunk(s->impl[i], strdup(name));
        } else {
            char name[64];
            snprintf(name, sizeof(name), "%s#%d_stub", s->name, i);
            M32(vt + 4 * i) = rt_thunk(steam_stub_ret0_0, strdup(name));
        }
    }
    s->obj = gmalloc(16);
    M32(s->obj) = vt;
    LOG("[STEAM] steam_obj(%d: %s) -> obj=0x%08X vt=0x%08X (slots=%d)", k, s->name, s->obj, vt, s->nimpl);
    return s->obj;
}

static uint32_t steam_obj_for_version(const char *ver) {
    if (!ver) return 0;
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
    if (!strncasecmp(ver, "SteamMatchMakingServers", 23) || !strncasecmp(ver, "STEAMMATCHMAKINGSERVERS", 23)) return steam_obj(STEAM_MATCHMAKINGSERVERS);
    if (!strncasecmp(ver, "SteamMatchGameSearch", 20) || !strncasecmp(ver, "STEAMMATCHGAMESEARCH", 20)) return steam_obj(STEAM_MATCHGAMESEARCH);
    if (!strncasecmp(ver, "SteamMatch", 10) || !strncasecmp(ver, "STEAMMATCH", 10)) return steam_obj(STEAM_MATCHMAKING);
    if (!strncasecmp(ver, "SteamNetworking", 15) || !strncasecmp(ver, "STEAMNETWORKING", 15)) return steam_obj(STEAM_NETWORKING);
    if (!strncasecmp(ver, "SteamRemoteStorage", 18) || !strncasecmp(ver, "STEAMREMOTESTORAGE", 18)) return steam_obj(STEAM_REMOTESTORAGE);
    if (!strncasecmp(ver, "SteamScreenshots", 16) || !strncasecmp(ver, "STEAMSCREENSHOTS", 16)) return steam_obj(STEAM_SCREENSHOTS);
    if (!strncasecmp(ver, "SteamHTTP", 9) || !strncasecmp(ver, "STEAMHTTP", 9)) return steam_obj(STEAM_HTTP);
    if (!strncasecmp(ver, "SteamUGC", 8) || !strncasecmp(ver, "STEAMUGC", 8)) return steam_obj(STEAM_UGC);
    if (!strncasecmp(ver, "SteamAppList", 12) || !strncasecmp(ver, "STEAMAPPLIST", 12)) return steam_obj(STEAM_APPLIST);
    if (!strncasecmp(ver, "SteamHTMLSurface", 16) || !strncasecmp(ver, "STEAMHTMLSURFACE", 16)) return steam_obj(STEAM_HTMLSURFACE);
    if (!strncasecmp(ver, "SteamInventory", 14) || !strncasecmp(ver, "STEAMINVENTORY", 14)) return steam_obj(STEAM_INVENTORY);
    if (!strncasecmp(ver, "SteamVideo", 10) || !strncasecmp(ver, "STEAMVIDEO", 10)) return steam_obj(STEAM_VIDEO);
    if (!strncasecmp(ver, "SteamParentalSettings", 21) || !strncasecmp(ver, "STEAMPARENTALSETTINGS", 21)) return steam_obj(STEAM_PARENTALSETTINGS);
    if (!strncasecmp(ver, "SteamMusicRemote", 16) || !strncasecmp(ver, "STEAMMUSICREMOTE", 16)) return steam_obj(STEAM_MUSICREMOTE);
    if (!strncasecmp(ver, "SteamMusic", 10) || !strncasecmp(ver, "STEAMMUSIC", 10)) return steam_obj(STEAM_MUSIC);
    if (!strncasecmp(ver, "SteamTimeline", 13) || !strncasecmp(ver, "STEAMTIMELINE", 13)) return steam_obj(STEAM_TIMELINE);
    LOG("[STEAM] Unknown interface version requested: %s -> returning 0", ver);
    return 0;
}

/* --- Flat Steamworks C API Exports (all __cdecl) --- */
void shim_SteamAPI_Init(CPU *c) {
    net_init();
    RETC(1);
}
void shim_SteamAPI_Shutdown(CPU *c) { RETC(0); }

void shim_SteamAPI_RunCallbacks(CPU *c) {
    if (!g_cb_buf) g_cb_buf = gmalloc(512);

    net_pump_events();

    static uint32_t s_last_beacon_ms = 0;
    uint32_t now_ms = SDL_GetTicks();
    if (g_current_lobby.lobby_id && g_current_lobby.owner_id == get_local_steam_id() &&
        g_current_lobby.joinable && (now_ms - s_last_beacon_ms >= 1000)) {
        s_last_beacon_ms = now_ms;
        net_send_beacon(NULL);
    }

    if (g_pending_lobby_query_call) {
        uint32_t elapsed = SDL_GetTicks() - g_lobby_query_start_ticks;
        if (g_num_discovered_lobbies > 0 || elapsed >= 300) {
            struct {
                uint32_t m_nLobbiesMatching;
            } __attribute__((packed)) ml;
            ml.m_nLobbiesMatching = g_num_discovered_lobbies;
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
            uint32_t fn = M32(vptr + 4);
            c->r[1] = pCb; /* ecx = this */
            uint32_t args[4] = {
                g_cb_buf,
                0, /* bIOFailure = false */
                (uint32_t)(callId & 0xFFFFFFFF),
                (uint32_t)(callId >> 32)
            };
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
                    uint32_t fn = M32(vptr + 0);
                    c->r[1] = pCb; /* ecx = this */
                    uint32_t args[1] = { g_cb_buf };
                    rt_invoke(c, fn, 1, args);
                }
            }
        }
    }

    RETC(0);
}

void shim_SteamAPI_IsSteamRunning(CPU *c) { RETC(1); }

void shim_SteamAPI_RegisterCallback(CPU *c) {
    uint32_t pCallback = ARG(0);
    int iCallback = (int)ARG(1);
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

void shim_SteamAPI_UnregisterCallback(CPU *c) {
    uint32_t pCallback = ARG(0);
    for (int i = 0; i < MAX_REG_CBS; i++) {
        if (g_reg_cbs[i].pCallback == pCallback) {
            g_reg_cbs[i].active = 0;
        }
    }
    RETC(0);
}

void shim_SteamAPI_RegisterCallResult(CPU *c) {
    uint32_t pCallback = ARG(0);
    uint32_t call_low = ARG(1);
    uint32_t call_high = ARG(2);
    uint64_t hAPICall = ((uint64_t)call_high << 32) | (uint64_t)call_low;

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

void shim_SteamAPI_UnregisterCallResult(CPU *c) {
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

void shim_SteamAPI_GetSteamInstallPath(CPU *c) {
    char *p = GSTR(ARG(0));
    if (p && ARG(1) > 14) snprintf(p, ARG(1), "C:\\Left4Dead2");
    RETC(1);
}

void shim_SteamInternal_CreateInterface(CPU *c) {
    const char *ver = GSTR(ARG(0));
    LOG("SteamInternal_CreateInterface(%s)", ver ? ver : "null");
    RETC(steam_obj_for_version(ver));
}

void shim_SteamInternal_ContextInit(CPU *c) {
    uint32_t ctx = ARG(0);
    if (ctx) {
        uint32_t init_fn = M32(ctx);
        uint32_t counter = M32(ctx + 4);
        uint32_t pData = ctx + 8;
        if (counter == 0) {
            M32(ctx + 4) = 1;
            if (init_fn) {
                uint32_t args[1] = { pData };
                rt_invoke(c, init_fn, 1, args);
            }
        }
        RETC(pData);
    }
    RETC(0);
}

void shim_SteamInternal_FindOrCreateUserInterface(CPU *c) {
    const char *ver = GSTR(ARG(1));
    LOG("SteamInternal_FindOrCreateUserInterface(%s)", ver ? ver : "null");
    RETC(steam_obj_for_version(ver));
}

void shim_SteamInternal_FindOrCreateGameServerInterface(CPU *c) {
    const char *ver = GSTR(ARG(1));
    LOG("SteamInternal_FindOrCreateGameServerInterface(%s)", ver ? ver : "null");
    RETC(steam_obj_for_version(ver));
}

void shim_SteamAPI_GetHSteamUser(CPU *c) { RETC(1); }
void shim_SteamAPI_GetHSteamPipe(CPU *c) { RETC(1); }
void shim_SteamGameServer_GetHSteamUser(CPU *c) { RETC(1); }
void shim_SteamGameServer_GetHSteamPipe(CPU *c) { RETC(1); }
void shim_SteamGameServer_Shutdown(CPU *c) { RETC(0); }
void shim_SteamGameServer_RunCallbacks(CPU *c) { RETC(0); }
void shim_SteamInternal_GameServer_Init(CPU *c) { RETC(1); }
void shim_SteamGameServer_GetIPCCallCount(CPU *c) { RETC(0); }
void shim_SteamAPI_SetBreakpadAppID(CPU *c) { RETC(0); }
void shim_SteamAPI_UseBreakpadCrashHandler(CPU *c) { RETC(0); }
void shim_SteamAPI_WriteMiniDump(CPU *c) { RETC(0); }
void shim_SteamAPI_SetMiniDumpComment(CPU *c) { RETC(0); }
void shim_SteamAPI_SetTryCatchCallbacks(CPU *c) { RETC(0); }

/* Interface getters (flat) */
void shim_SteamUser(CPU *c) { RET(steam_obj(STEAM_USER), 0); }
void shim_SteamFriends(CPU *c) { RET(steam_obj(STEAM_FRIENDS), 0); }
void shim_SteamUtils(CPU *c) { RET(steam_obj(STEAM_UTILS), 0); }
void shim_SteamMatchmaking(CPU *c) { RET(steam_obj(STEAM_MATCHMAKING), 0); }
void shim_SteamUserStats(CPU *c) { RET(steam_obj(STEAM_USERSTATS), 0); }
void shim_SteamApps(CPU *c) { RET(steam_obj(STEAM_APPS), 0); }
void shim_SteamNetworking(CPU *c) { RET(steam_obj(STEAM_NETWORKING), 0); }
void shim_SteamRemoteStorage(CPU *c) { RET(steam_obj(STEAM_REMOTESTORAGE), 0); }

static const ShimDef steam_defs[] = {
    {"steam_api.dll", "SteamAPI_Init", shim_SteamAPI_Init},
    {"steam_api.dll", "SteamAPI_Shutdown", shim_SteamAPI_Shutdown},
    {"steam_api.dll", "SteamAPI_RunCallbacks", shim_SteamAPI_RunCallbacks},
    {"steam_api.dll", "SteamAPI_IsSteamRunning", shim_SteamAPI_IsSteamRunning},
    {"steam_api.dll", "SteamAPI_RegisterCallback", shim_SteamAPI_RegisterCallback},
    {"steam_api.dll", "SteamAPI_UnregisterCallback", shim_SteamAPI_UnregisterCallback},
    {"steam_api.dll", "SteamAPI_RegisterCallResult", shim_SteamAPI_RegisterCallResult},
    {"steam_api.dll", "SteamAPI_UnregisterCallResult", shim_SteamAPI_UnregisterCallResult},
    {"steam_api.dll", "SteamAPI_GetSteamInstallPath", shim_SteamAPI_GetSteamInstallPath},
    {"steam_api.dll", "SteamInternal_CreateInterface", shim_SteamInternal_CreateInterface},
    {"steam_api.dll", "SteamInternal_ContextInit", shim_SteamInternal_ContextInit},
    {"steam_api.dll", "SteamInternal_FindOrCreateUserInterface", shim_SteamInternal_FindOrCreateUserInterface},
    {"steam_api.dll", "SteamInternal_FindOrCreateGameServerInterface", shim_SteamInternal_FindOrCreateGameServerInterface},
    {"steam_api.dll", "SteamAPI_GetHSteamUser", shim_SteamAPI_GetHSteamUser},
    {"steam_api.dll", "SteamAPI_GetHSteamPipe", shim_SteamAPI_GetHSteamPipe},
    {"steam_api.dll", "SteamGameServer_GetHSteamUser", shim_SteamGameServer_GetHSteamUser},
    {"steam_api.dll", "SteamGameServer_GetHSteamPipe", shim_SteamGameServer_GetHSteamPipe},
    {"steam_api.dll", "SteamGameServer_Shutdown", shim_SteamGameServer_Shutdown},
    {"steam_api.dll", "SteamGameServer_RunCallbacks", shim_SteamGameServer_RunCallbacks},
    {"steam_api.dll", "SteamInternal_GameServer_Init", shim_SteamInternal_GameServer_Init},
    {"steam_api.dll", "SteamGameServer_GetIPCCallCount", shim_SteamGameServer_GetIPCCallCount},
    {"steam_api.dll", "SteamAPI_SetBreakpadAppID", shim_SteamAPI_SetBreakpadAppID},
    {"steam_api.dll", "SteamAPI_UseBreakpadCrashHandler", shim_SteamAPI_UseBreakpadCrashHandler},
    {"steam_api.dll", "SteamAPI_WriteMiniDump", shim_SteamAPI_WriteMiniDump},
    {"steam_api.dll", "SteamAPI_SetMiniDumpComment", shim_SteamAPI_SetMiniDumpComment},
    {"steam_api.dll", "SteamAPI_SetTryCatchCallbacks", shim_SteamAPI_SetTryCatchCallbacks},
    {"steam_api.dll", "SteamUser", shim_SteamUser},
    {"steam_api.dll", "SteamFriends", shim_SteamFriends},
    {"steam_api.dll", "SteamUtils", shim_SteamUtils},
    {"steam_api.dll", "SteamMatchmaking", shim_SteamMatchmaking},
    {"steam_api.dll", "SteamUserStats", shim_SteamUserStats},
    {"steam_api.dll", "SteamApps", shim_SteamApps},
    {"steam_api.dll", "SteamNetworking", shim_SteamNetworking},
    {"steam_api.dll", "SteamRemoteStorage", shim_SteamRemoteStorage},
    {NULL, NULL, NULL}
};

void steam_api_init(void) {
    rt_register_shims(steam_defs);
}
