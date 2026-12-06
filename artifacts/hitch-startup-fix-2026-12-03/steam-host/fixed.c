#define _GNU_SOURCE
#include "x86.h"
#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
uint8_t *MEM;
typedef void(*ShimFn)(CPU*);
#define STEAM_SLOTS 96
#define LOG(...) ((void)0)
#define SPILL() do {c->r[0]=eax;c->r[1]=ecx;c->r[2]=edx;c->r[3]=ebx;c->r[4]=esp;c->r[5]=ebp;c->r[6]=esi;c->r[7]=edi;}while(0)
#define RELOAD() do{eax=c->r[0];ecx=c->r[1];edx=c->r[2];ebx=c->r[3];esp=c->r[4];ebp=c->r[5];esi=c->r[6];edi=c->r[7];}while(0)
#define TL32(a) M32(a)
static uint32_t allocation=0x1000;
static uint32_t gmalloc(uint32_t n){uint32_t p=allocation;allocation+=(n+15)&~15u;assert(allocation<0x10000);return p;}
static ShimFn thunks[128];static const char* names[128];static unsigned count;
static uint32_t rt_thunk(ShimFn fn,const char *name){assert(count<128);thunks[count]=fn;names[count]=name;return 0xff000000u+4*count++;}
static void rt_call_ic(CPU *c,uint32_t address,const void *cache){(void)cache;unsigned n=(address-0xff000000u)/4;assert(n<count);thunks[n](c);}
typedef struct {uint32_t addr; ShimFn fn;} FnEntry;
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

static void steam_tables(void){    g_steam[STEAM_MATCHMAKINGSERVERS].impl = k_matchmaking_servers; g_steam[STEAM_MATCHMAKINGSERVERS].nimpl = sizeof k_matchmaking_servers / sizeof k_matchmaking_servers[0];}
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

void f_2C02640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C02640:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC15FCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C02666;
    goto L_2C0264C;
L_2C0264C:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0265Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C02666;
    goto L_2C02660;
L_2C02660:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
L_2C02666:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}
int main(void){
 MEM=calloc(1,0x2d00000);assert(MEM);uint32_t object=steam_obj(STEAM_MATCHMAKINGSERVERS);
 M32(0x2cc15fc)=0x200;M32(0x220)=object;M32(0x30cc)=0x42424242;
 CPU c={0};c.r[1]=0x3000;c.r[4]=0xf000;c.r[6]=0xabcdef01;M32(0xf000)=0xdeadbeef;
 f_2C02640(&c);
 if(c.r[4]!=0xf004){printf("Reproduced getter stack imbalance: expected f004, actual %x\n",c.r[4]);for(unsigned i=0;i<count;++i)free((void*)names[i]);free(MEM);return 42;}
 assert(c.r[0]==0 && c.r[6]==0xabcdef01);
 const unsigned arguments[]={4,2,4,4,4,4,1,2,1,1,1,1,2,3,3,3,1};
 assert(g_steam[STEAM_MATCHMAKINGSERVERS].nimpl==17);
 for(unsigned i=0;i<17;++i){
  CPU before={0};for(unsigned j=0;j<8;++j)before.r[j]=0x12345678+j;before.r[4]=0xe000;
  for(unsigned j=0;j<8;++j)M32(0xe000+j*4)=0xaabbcc00+j;
  c=before;uint32_t target=M32(M32(object)+4*i);rt_call_ic(&c,target,NULL);
  assert(c.r[4]==before.r[4]+4+4*arguments[i]);assert(c.r[0]==(i>=13 && i<=15 ? 0xffffffffu : 0));
  for(unsigned j=1;j<8;++j)if(j!=4)assert(c.r[j]==before.r[j]);
  for(unsigned j=0;j<8;++j)assert(M32(0xe000+j*4)==0xaabbcc00+j);
 }
 for(unsigned i=0;i<count;++i)free((void*)names[i]);free(MEM);
 puts("17 actual Steam server slots: stack, saved registers, sentinels and real browser getter passed");return 0;
}
