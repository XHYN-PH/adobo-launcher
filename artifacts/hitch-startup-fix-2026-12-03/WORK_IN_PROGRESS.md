# Authorized findings follow-up

Fix CPU-heavy pauses and direct startup +playdemo crash before 11–15. No new
native renderer/driver work. Baseline65 files before.json; device-before captures
fresh v140 identity/settings/private existence (cpu-profile.conf added separately).
Original72 add-ons off. v140 unstripped symbols copied under symbols-v140/ before
any rebuild. New own demo codexhitchtest.dem copied from batch2 recorded demo;
command CFG codexhitchcommand.cfg, both originally absent. Owned cache tag list
cache-tags.json. Currentphone DDmenu, own renderer/stall overrides active.

Simpleperf --app -p gamepid cpu-clock:u denied; logs v140-profile/probe-record.log.
New runtime/cpu_sampler.c/.h + perf.c startup hook: debug1+private cpu-profile.conf
only, targeted CLOCK_THREAD_CPUTIME_ID SIGPROF, SPSC8192 ring, PC/LR/six bounded FP
return addresses + MONOTONIC timestamps, writer off render thread, self-expiry,
original signal reserved check. Off/reserved outputnone, active248 valid samples
in1s, ASan/UBSan stop/timeout/idempotence pass; NDK Wall/Wextra/Werror syntax pass.
Retained to aid exact-function diagnosis, not an FPS claim. Temporary gen/serverbrowser_02.c
entry log prints invalid child1c4 vtable0 state; no guest fix yet. Source version141
0.141.0-hitch-diagnostics. Buildsession58565, logs build-v141-runner.log/build-v141/.
Do not edit production while build running. Needinstall141/profile hotfreeze,
reproduce startup crash+readBROWSER-DIAG, then target actual causes, regressiontest,
finalAPKwith PGO/probe, stock/DD essential checks + measured comparisons, restoration
and package/sourceverification/doc handoff. Neednew restorationhelper adaptedfrombatch2
but restore all private-files entries inclcpu-profile and remove own hf_... cache
roots, own CFG/demo only; original test configs absent. Game :game process.

Latest: v141 sampler captured cold/warm CPU profiles successfully (v141-cpu/,
v141-cpu-warm/, analyzed cpu-analysis.json). No ring drops; CPU-timer overruns are
recorded, so samples are statistical. Warm late frames415~3043ms (model/IO/shader),
442~695ms (lightmap). Main first-byte shader-pool scan and HDR4096/65535 lightmap
quantizer are measured hotspots. Native lightmap candidate300000 fullCPU/stack
cases and shader scan5001 fullCPU/stack/hint/wrap cases pass ASan/UBSan.

Startup crash root found by temporary v142/v143 UI ABI logs: f_2C02640 calls
SteamMatchMakingServers002 slot10 IsRefreshing(hRequest). Existing g_steam table
had no implementation (all generic ret0_0), so argument wasn't popped, getter
returnswithSPunchanged instead of+4 and parentESIpopreads savedEDI. OfficialValve
header verifies17methodcounts. Added offline k_matchmaking_servers exactargc
array+invalidqueryhandles, wiredsteam_tables. Hostactualsteam_obj/thunks/generated
getter regressionpasses17slots; simulatedoriginalfallbackreproduces f000vsf004.
All temporary gen/serverbrowser00/02 logging restored to baseline functions+includes;
filehashes nowunchanged (preserveotherpartyguards). No genericguestnullguardadded.

v144built/signed/installed SHA inbuild-v144/build.json, PGO/proberetained. Production
changes:runtime/cpu_sampler.c/.h,perf.c hook,steam_api.c ABI, gen/materialsystem07
nativequantizer,gen/shaderapidx909 memchr firstbytescan (strict-order fallback),
version144. Before manifest now68 files includes hotgen backups+serverbrowser00.
Main symbols copiesv140,v141,v144 underartifact. No currentAPKbuildrunning.
Direct +playdemo nowpasses onDD PID10141,12s postready, screenshotnormalroof,
v144-startup-turnip/result.json. Currentcapture_cpu.py v144-cpu-warm running
session64521; comparewithv141warmsamecachetag and sampler. Mustanalyzev144results
beforeclaimgain, profileandpatchfurtherifneeded. No finalacceptanceyet. Needstock
directdemo/menu/live/resume andDDmenu/live/resume, disableprofilingfinalbenchmarks,
restoredevicebaseline(privateCPUconfinc), package/sourcechecks, updateddocs/handoff,
thenpausebefore11–15. Existingnewtestfilesnative_hotpaths_test.py/.c+fixtures,
steam_servers_abi_test.py, cpu_sampler_test.c. No mutations totools/lift.py.

Currentv144 CPUwarmcapture session64521. Samplercaptures v141/cpu warmandcold actual
fullreturnaddresses includePAC, hostanalyzerstrips upper16 onlyforlookup; PCnormal.
Foundprobablefurthermodelpackinghotspotf_2109A70 pureSSE normalquantization,
considerexistingtools/cache_lifted_xmm.py insteadofrewriting. Nochangesyet. Neednot
claimCPUfreezesfixedjustbecause2candidateshostmatch. DirectDD+playdemo v144passes.
Source65→68fingerprints preservebothoriginalUIgenfiles restored exactly. Steamnew
methods tableall17 stackpops testedactualconstructor/thunks/getter plusbaselinefail.

Morecurrent: Native hotpaths hostASan/UBSan AND physicalARM64 standalone differential
300000quantizer+5001shadersearch allpass; logs hotpaths-final.log,hotpaths-arm64-final.log.
Attempted localSIMDcachef_2109A70 failedfullCPU NaNstate atcase5625. Completelywithdrawn
productiongen/studiorender01.c andtools/cache_lifted_xmm.py restored baselinehashes;
failedcandidateandharness copiedrejected-normal-cache/, noAndroidAPK evercontainedit.
Onlyacceptedtwohotpathfixtures/harness remainunder tools/tests. DoNOTre-enablecandidate.

v144warmCPUtrace analyzed: longaftermapframe4152935.64ms vsbaseline141warm3043.1ms;
lightmapframe442633.39ms vs694.56ms (onepass, uncontrolledtemps, don'tclaimstronggain).
Quantizerleafsamples disappeared, butCPUfreeze NOTfixed yet. Needcontinuetargetremaining
rootcosts, notsaycomplete. v144 directDDdemo12s passes, normalroofscreenshotinspected.
Added I/Odiagnostics toexistingstalltrace: sixsmall/bulkarchive/demo/otherreadkinds
(requestbytesaggregate) +file_path, timingReadFile,ReadFileEx,rt_host_path. NoIOsemantics
changed. ActualwriterASan/UBSan40000+frame/pipeline+belowthresholdI/Ototals passes.
Buildingv145 (samefixes+IOtracingonly) session78245, runnerbuild-v145-runner.log.
Need install145, runcapture_cpu.py v145-cpu-warm andanalyze withmatchingELFsymbolcopy.
Inspectstalltotals andperframeI/Otiming union toknowwhether many smallreadsjustify
boundedbuffering. Profile_readonly real+map too toavoidoptimizingdemo-only overhead.
No suchbuffering implemented. Rootdata showReadFile/resolve_ci sizeablemainCPUshare;
readcachecurrentlynone, archivefdsharingalreadyexists, file_exblockingAPC transfer
stillunchanged. Don't duplicatecachesorblindlyenableprefetch.

No final docs/restore/packageverify yet; acceptedbaselinev140stilllastverified.
Currentphonev144demo; privateCPU+renderer+stalltestconfigsactive, ownhf_tagcache,
original72off. 11–15paused. Needcompleteworkorstateactualspecificremaininglimit,
nozerostall/FPSclaimfromsmallpair. HandofftopWIPstillv141textneedsupdateend.

LATEST v146 buildsession82963: adds two more verified candidates, not acceptedyet:
1 gen/client17 f_30D9A90 case-sensitive symbol-pool compare uses tight unsignedbyte
loop insteadofperbyteFlags; sameorderedreads/wrap and finalEDX/ECX/EAX preserved,
case-insensitive/helper/null/hash branches untouched. 100000differential fullCPU/
stack/callback cases passhost+physicalARM64.2 pathcachekey comparison nowfolds
slashes+ASCIIcase sameasitsFNVhash; oldcodehashedaliasesidenticallybutstrcasecmp
missedslashvariants. Actualresolver/cachednegative/gen/mutablebypass testpasses,
oldstyle2 backinglookups vs1 reproduced. No broadreadbufferadded.
Shadercandidate expandedwith memcmp equal-run fastpaths inhintandsearchloops,
exactEDXremainder incllastbyte reconstructed,strict-order/wrap fallbacks preserved.
300000quant+5002shader+100000symbol cases passhost+ARM64logs hotpaths-expanded-*.
(printedshadercount5001stale labelincludesextra65535hintcase, correctactual5002).
PGO IMPORTANT: client17isretainedtrainingunit. Targetf30D9A90 hasNO sampleprofile
entry; all59profiledfunctionbodies inunitremainbyteidentical. Derivedmanifest
training-revalidated/manifest.json updatesonlythatunit'ssourcehash plusprovenance,
pointstoUNCHANGED originalgame.profdata+hot-symbols.order. Originalmanifest remains
SHAa0496... untouched. FuturebuildMUSTuse derivedmanifest now; oldmanifestwould
correctlyrejectchangedunit. revalidate_training.py proves59andallotherunitshashes.
Build146 flags--cpu-profile artifacts/hitch-startup-fix-2026-12-03/training-revalidated/manifest.json --native-vulkan-probe.
No arbitraryoldhashrefresh/no invented or freshtraining claim.

v145IOdiagnostics captured: totals archive small17236calls~456ms/32MB,bulk6323~652ms/
667MB,other small196157~227ms/23MB, demo7callsonly~6ms; path16194~1192ms entirestartup+
map. No needbroadbufferwithoutperframeevidence. v145-real-map capturealsocompleted
butNOTyet analyzed. Needanalyze_cpu.py v145-real-map v145 toconfirmactualgamephase.
No reliablelargepauseimprovementyet: v145demo3.10secwithinstrumentation. Sourcecmp146
mayhelptraining/clientload3.5sandstartup15s; don'tassumeitfixespostload3smodelwork.

Symbolsv145compressedDWARF withllvm-objcopy --compress-debug-sections=zlib (BuildID/
code/symbolsretained) ~180MB not888. v140/141/144fullcopiesstillownartifacts; disk~12GB.
Pending install146+preservecompressedELFbeforefurtherbuilds, captureprofilev146,
realmapifneeded, essentialstock/DDdirectdemo/menu/live/resume/readbacks, no-sampler
framecomparisonsifcredible, restoreallfreshbaselinefiles andprivatecpu-profileconf
andownedhf_tagcache/demo/cfg, finalpackage/sourcechecks/report/handoff. Don'tcall
CPUfreezesresolvedoradvance11–15basedonlyhosttests. Currentphonev145realmap,
all72mods off, privateconfigs on. No normal-lane stableclaimyet. No agentsauthorized.

December 3 resumed device work: preflight v145 SHA, exact 72-off addons and host
checkpoint protected sources verified. v147 installed SHA verified; 405006
physical ARM64 cases and stock/DD direct startup passed. v147 realmaplate3.1609s
repeated3.1079s. New full native shader pool lookup inruntime/shader_pool_lookup.h
passes435006 fullCPU/stack cases host+physical ARM64 and host strict fallback.
Original lifted body retained for strict-order/zero query. Four phone synthetic
cases 27–89% lower median lookup cost vs147 (not FPS). v148 built/installed main
BuildID9b35fa988e8bdfabc66699a6cbee4b89438d7666, SHA92700a4e...1515c9a. First realmap
late2.61299s, repeat in progress. No whole-stall fix claim; need final essential
checks/restore. v147host source snapshots copiedhost-v147-final andsource audit.
Sourceaudit newlist now includesnativeheader; old59protected baselinefiles match.
PGOmanifest sameeef209; profile/order/originalmanifest untouched. 11–15paused.
