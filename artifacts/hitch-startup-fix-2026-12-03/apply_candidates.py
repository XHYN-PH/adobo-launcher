from pathlib import Path
import json,hashlib,shutil
r=Path(__file__).resolve().parent
j=json.loads((r/'before.json').read_text())
def preserve(f):
 p=Path(f)
 if f not in j:
  j[f]=hashlib.sha256(p.read_bytes()).hexdigest();out=r/'before'/f;out.parent.mkdir(parents=True,exist_ok=True);shutil.copy2(p,out)
def function(s,name):
 a=s.index('void '+name+'(CPU *c)');b=s.find('\nvoid ',a+1);return a,(len(s) if b<0 else b)
# Remove only our two temporary diagnostic function edits/includes.
for filename,name in [('gen/serverbrowser_00.c','f_2C010D0'),('gen/serverbrowser_02.c','f_2C0FC00')]:
 p=Path(filename);s=p.read_text();original=(r/'before'/filename).read_text();a,b=function(s,name);x,y=function(original,name);s=s[:a]+original[x:y]+s[b:]
 if '#include "rt.h"' not in original:s=s.replace('#include "rt.h"\n','',1)
 p.write_text(s)
# Complete the existing offline interface's stack ABI; no Steam queries are added.
p=Path('runtime/shims/steam_api.c');s=p.read_text();at=s.index('static const ShimFn k_timeline[]')
new='''/* SteamMatchMakingServers002: all methods must pop their real arguments,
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

'''
s=s[:at]+new+s[at:];at=s.index('    g_steam[STEAM_UGC].impl =');s=s[:at]+'    g_steam[STEAM_MATCHMAKINGSERVERS].impl = k_matchmaking_servers; g_steam[STEAM_MATCHMAKINGSERVERS].nimpl = sizeof k_matchmaking_servers / sizeof k_matchmaking_servers[0];\n'+s[at:];p.write_text(s)
# Preserve and optimize one measured pure lightmap leaf, retaining all x87 slots
# and caller argument rounding. The versioned constants remain in its guest body.
f='gen/materialsystem_07.c';preserve(f);p=Path(f);s=p.read_text();a,b=function(s,'f_1B2F6D0');candidate=(r/'lightmap-candidate.h').read_text().replace('static void optimized_convert','void f_1B2F6D0');candidate=candidate.replace('    uint32_t sp=', '    /* Native equivalent: preserve the rounded argument, popped x87 slots,\n     * callee-saved registers and guest return stack, including NaN behavior. */\n    uint32_t sp=',1);s=s[:a]+candidate+'\n'+s[b:];p.write_text(s)
# Replace only the first-byte scan; retain the lifted comparison and ABI paths.
f='gen/shaderapidx9_09.c';preserve(f);p=Path(f);s=p.read_text();needle='L_1D2ECF0:\n';at=s.index(needle)+len(needle)
s=s[:at]+'''#ifndef LB_STRICT_ORDER
    /* The finalized byte-pool range can use the host's bounded vector scan.
     * Wrapped guest ranges keep the original per-byte path below. */
    if (eax<=edx && (uint64_t)edi+edx<0x100000000ull) {
        const uint8_t *first=MEM+(uint32_t)(edi+eax);
        const uint8_t *match=memchr(first,(uint8_t)ebx,(size_t)(edx-eax)+1);
        if (match) { eax=(uint32_t)(match-(MEM+edi)); goto L_1D2ECFC; }
        eax=edx+1; goto L_1D2ED5E;
    }
#endif
'''+s[at:];p.write_text(s)
(r/'before.json').write_text(json.dumps(j,indent=2)+'\n')
print('Stack ABI and two measured CPU candidates applied; temporary guest UI logs removed.')
