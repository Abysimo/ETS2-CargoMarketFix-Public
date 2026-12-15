# Release snapshot validation

## v1.5.4 for exact ETS2 1.62.4.2

**STRUCTURALLY VALIDATED / NO PHYSICAL GAMEPLAY TEST PERFORMED ON THIS EXACT BUILD**

The Windows x64 executable is 53,753,744 bytes, FileVersion
`1.62.4.2 (25ba9cb527fffd96806fd379832665da20ff796c)`, ProductVersion
`1.62.4.2`. Required SHA256 is
`A94F930A4321EC4F1E984E4550B72667AF50E8AE0A0CB9057C22DFA69755C485`.
Runtime `1.5.4-ets2-1.62.4.2` accepts this exact hash. All earlier target
descriptors and release qualifications are retained.

The current-trailer generator family is `0x7BBEB0–0x7BCC13`. The builder
appends to the output vector and stores its count at vector +0x10. The
generator reads that stored count into `[RSP+70h]`. Its original clamp
selects four, the candidate count, or ten, and stores the result in
`[RSP+78h]`. The attempt loop consumes that budget at `0x7BC9D7`.
CAP4 changes the whole aligned JAE at `0x7BC118` from `73 0B` to
`90 90` using the existing `quiesced_copy2` backend. It selects the
engine's existing four-attempt arm. The 70-byte clamp signature is unique.

The normal sweep family is `0x4A5DC0–0x4A6250`. The owned nine-byte
span at `0x4A61A7` is `48 3B C7 74 18 0F 1F 40 00`. The maintained
`v161_empty_rcx_rbp` strategy has RAX=begin, RCX=count, RBX=cursor,
RDI=end, RBP=economy, and unsigned minute at `[RBP+19Ch]`. The original
empty condition precedes any minute read. Body `0x4A61B0`, backedge
`0x4A61C2`, and empty continuation `0x4A61C4` retain the expected
stack, register, and dead-flags contract. The call rel32 is `0x00313E55`
to expiry `0x7BA010`, which calls refill and the generator. Bulk/sleep
calls expiry over its original full range at `0x4A7366`. Direct activation
calls refill/generator at `0x5BF64D` and `0x5BF658` outside the normal
Spread gate.

CAP4 remains four attempts and normal Spread uses the same balanced 1440
game-minute partition. The shared guard retains suspensions after
OpenThread error 87, leaves that TID unseen, and requires a later clean
snapshot within four passes. Reused TIDs are checked normally. All other
failures remain fail-closed. External Debug 2 startup evidence applies to
exact ETS2 1.61.1.9.

The port passed 42 bounded read-only semantic checks, 540 checks across nine
private native suites, 23 offline production-host checks, and 482 checks
across ten public suites. Coverage includes eleven-descriptor isolation,
15 quiescence recovery cases, CAP4 budget execution, Spread1440 partition
coverage for low/equal/high counts, unsigned minute wrap, bounds fallback,
GPR/stack/FP preservation, faults/unwind, rollback, and containment.
The new public, private, and previous v1.5.3 bridge code and unwind sections
are byte-identical. The public DLL exports only `scs_telemetry_init` and
`scs_telemetry_shutdown`; it imports only bcrypt and KERNEL32.
The package contains the DLL, active INI, target README, MIT LICENSE, and
disabled INI example. Production observers, debug hooks, and collectors are
absent.

The shared copy2 suite passed 37 checks on its first run, including 1,000
consecutive install/restore cycles and no handle or page-protection leak.
That stress run is included in the private total and was performed once.
The public suite retains the same copy2 fixture without duplicating its
stress campaign.

## v1.5.3 for exact ETS2 1.62.3.3

**STRUCTURALLY VALIDATED / NO PHYSICAL GAMEPLAY TEST PERFORMED ON THIS EXACT BUILD**

The Windows x64 executable is 53,747,600 bytes with FileVersion and
ProductVersion 1.62.3.3. Its required SHA256 is
`055EC5343D53BD427DE54B06ECA74937F0D348DBB0C5D71862EDDDCF45E2DB66`.
Runtime `1.5.3-ets2-1.62.3.3` accepts only this executable hash.

The current-trailer generator family is `0x7BBA10–0x7BC773`. Its builder
writes the vector count, which the generator loads into `[RSP+70h]`.
The floor/count/ceiling clamp writes the budget to `[RSP+78h]`. The
attempt counter compares that value at `0x7BC537`. CAP4 changes the
complete aligned JAE at `0x7BBC78` from `73 0B` to `90 90` using
`quiesced_copy2`. The replacement selects the original four-attempt arm.
The existing 70-byte clamp signature is unique at the relocated site.

The normal sweep family is `0x4A5BB0–0x4A6040`. Its nine-byte gate
at `0x4A5F97` is `48 3B C7 74 18 0F 1F 40 00`. Fresh checks verified
`v161_empty_rcx_rbp` with RAX=begin, RCX=count, RBX=cursor, RDI=end,
RBP=economy, and unsigned minute at `[RBP+19Ch]`. The body, backedge, and
empty exit are `0x4A5FA0`, `0x4A5FB2`, and `0x4A5FB4`. The caller
restores cursor and end, and neither exit depends on incoming flags.
The new rel32 is `0x00313BC5` to expiry `0x7B9B70`, which calls refill
and the generator. Bulk/sleep calls expiry on the original full range
at `0x4A7156`. Direct activation calls refill and the generator at
`0x5BF30D` and `0x5BF318` without going through the Spread gate.

The same four-pass quiescence guard allows only `OpenThread` error 87
to continue to a later clean snapshot. Existing suspensions are retained
and a reused ID receives the ordinary checks. Other errors fail closed.
The earlier external startup result applies to exact ETS2 1.61.1.9.

The port passed 42 read-only exact-image checks, 488 private native checks,
22 offline production host checks, and 467 checks across ten public suites.
Coverage includes the 15 recovery cases, ten-descriptor isolation,
register/stack/FP preservation, rollback, containment, and all 1440 bucket
residues for counts below, at, and above 1440. The compiled bridge code and
unwind sections match v1.5.2. The production DLL exports only
`scs_telemetry_init` and `scs_telemetry_shutdown`.

The separate copy2 stress run first stopped with a generic restore failure
after 400 completed cycles. The test now reports the failure state without
relaxing any assertion. A follow-up completed all 1,000 cycles and passed all
37 checks, including handle and page-protection checks. The first failure
did not recur and its cause was not established.

## v1.5.2 for exact ETS2 1.62.2.1

**STRUCTURALLY VALIDATED / NO PHYSICAL GAMEPLAY TEST PERFORMED ON THIS EXACT BUILD**

The Windows x64 executable is 53,747,088 bytes and has FileVersion and
ProductVersion 1.62.2.1. Required SHA256 is
`8F17D3505C2E6C25A93F38A1119FFBBCCFBA6A3BE2EDDA3771E0186276AD9434`.
The release DLL uses runtime `1.5.2-ets2-1.62.2.1` and accepts only that hash.
All earlier descriptors and releases are retained.

Fresh disassembly identifies the current-trailer generator family at
`0x7BB9C0–0x7BC723`. The builder writes the output-vector count used by
the generator at `[RSP+70h]`. The existing floor/count/ceiling clamp writes
`[RSP+78h]` and the attempt counter compares it at `0x7BC4E7`. The
aligned whole JAE at `0x7BBC28` changes from `73 0B` to `90 90` using
`quiesced_copy2` and selects the original four-attempt arm. Its complete
70-byte signature matches the earlier 1.62 clamp and is unique at the new site.

The normal sweep is `0x4A5B70–0x4A6000` with gate `0x4A5F57` and exact
span `48 3B C7 74 18 0F 1F 40 00`. The `v161_empty_rcx_rbp` ABI is
RAX=begin, RCX=count, RBX=cursor, RDI=end, RBP=economy and unsigned
minute at `[RBP+19Ch]`. Body/backedge/empty exit are
`0x4A5F60/0x4A5F72/0x4A5F74`. The post-loop path restores cursor/end,
incoming flags are dead on both paths, and the caller stack matches
the existing bridge. The compiled bridge code and unwind sections match v1.5.1.
The new rel32 `0x00313BB5` reaches expiry `0x7B9B20`, then refill
`0x7B9BC0` and the generator. Bulk/sleep calls expiry at `0x4A7116` on the
full range. Direct activation calls refill and generator at
`0x5BF2CD/0x5BF2D8` and bypasses the normal gate as well.

Balanced Spread1440, CAP4=4, exact-build refusal, and save behavior carry
forward. The production quiescence guard also carries forward byte for byte.
Error 87 from `OpenThread` leaves the failed ID unseen and retains existing
suspensions until a clean follow-up snapshot or refusal at the four-pass
limit. Other errors remain fatal. Tests cover ID reuse, patch-before-thaw,
rollback, containment, and empty/below/equal/above-1440 buckets with remainders
and minute wrap. The 1.61.1.9 external startup evidence applies to that build.

Private validation passed 42 exact-image checks, 510 native and lifecycle
checks, including 15 recovery cases and 1,000 copy2 install and restore cycles,
and 21 production host checks. The public build passed 452 checks across
10 focused suites. The release DLL exports only `scs_telemetry_init` and
`scs_telemetry_shutdown` and contains production functionality only.

## v1.4.3 / v1.5.1 transient thread exit recovery

The external Debug 1 run on exact ETS2 1.61.1.9 reached CAP4 target validation,
then failed with `OpenThread` error 87 after suspending and inspecting 96 threads.
The external Debug 2 run encountered one such error on pass 0, stabilized on
clean pass 1 with 104 threads suspended, installed CAP4 at budget 4, and activated
Spread1440. Initialization completed with observers off. This validates the
installation recovery on the reporting machine.

Both production builds use the same four-pass guard. A null `OpenThread` with
`ERROR_INVALID_PARAMETER` keeps prior suspensions in place, leaves the failed
ID unseen, and disqualifies that pass from stabilization. A later complete pass
must see no new live threads and no transient open errors. The offline fixture
exercises the reported sequence, reuse of the failed numeric ID, repeated errors,
persistent churn, every other fatal failure, cleanup, and patch-before-thaw
ordering. The production DLLs have no verbose debug blocks or test API stubs.

The exact 1.61.1.9 image passed a read-only recheck. Both release scopes, exact
descriptors, and the CAP4/Spread lifecycle passed native and offline validation.
Private validation passed 30 image checks, 428 native and lifecycle checks
including the 15 recovery cases and 1,000 CAP4 install and restore cycles,
and 20 production host checks. Public validation passed 186 checks across
the two build profiles, including each DLL's exact scope and offline host.
The 1.62.1.0 descriptor and patch code retain the exact-image proof documented
below. The exact 1.62.1.0 image was not reread for this change. The external
evidence validates startup recovery on 1.61.1.9 via Debug 2. It establishes no
new live shutdown or large-map performance result and no physical 1.62 gameplay
result. The entries below describe their original releases.

## v1.5.0 exact ETS2 1.62.1.0 port

**STRUCTURALLY VALIDATED / NO PHYSICAL GAMEPLAY TEST PERFORMED ON THIS EXACT BUILD.**
Required executable SHA256:
`A938CB388121F9B884A2E1B0F048C230A7BC19638EF6D641A70775F8C7FEA956`.
Windows AMD64 PE32+, 53,746,064 bytes; FileVersion 1.62.1.0, ProductVersion
1.62.1. The four-component file version names the exact release target.
Validated private source: `c72f2c1f13fe1d8f1a695830e3af6b397384a55c`.
The new game branch uses fix 1.5.0. All seven older descriptors are retained;
the new public profile scopes both identity and ownership to this one exact hash.

### Fresh semantics, not signature matching alone

The new current-trailer generator family is `0x7BB610–0x7BC373`. Its frame
changed from 0x1670 to 0x1680. Candidate builder `0x7BAF10–0x7BB0A1` fills
an output vector at `[RBP-50]`; its +0x10 count, `[RBP-40]`, is loaded into
`[RSP+70]`. The builder's independent scalar return is not that count. The
original clamp remains floor four / middle count / ceiling ten, but its exact
70-byte signature changed with the stack layout. Whole branch `73 0B` at
`0x7BB878` becomes `90 90`, selecting the existing four store at `0x7BB87A`.
The new budget slot `[RSP+78]` is consumed by the real increment/compare loop
at `0x7BC130/0x7BC137`. The target is aligned; current production's validated
quiesced-copy2 backend is retained and still refuses unquiesced writes. A new
authored native fixture matches all 70 clamp bytes and exercises the new stack
slots, original/fixed/restored clamp and attempt-counter semantics.

The normal company sweep family is `0x4A5B70–0x4A6000`. At the gate, RAX is
begin, RCX count, RBX cursor, RDI end and RBP economy; minute remains unsigned
`[RBP+0x19C]`. Owned span `0x4A5F57` is exactly nine bytes:
`48 3B C7 74 18 0F 1F 40 00`. Body/end continuations are `0x4A5F60/0x4A5F74`;
the backedge targets the body, never the gate. Original empty behavior precedes
any minute read. Fresh analysis checked live inputs, post-loop restoration,
dead incoming flags, stack alignment and unwind assumptions against the actual
maintained v161 bridge. That strategy is ABI-correct for 1.62; no new bridge or
bucket algorithm was introduced. The 53-byte signature is unique, with exact
call displacement `0x00313805`.

Normal expiry at `0x7B9770` performs pre-mutation at `0x7B97A8`, then calls
refill `0x7B9810` and generator `0x7BB610`. Bulk/sleep family
`0x4A6F10–0x4A731D` calls expiry at `0x4A7116` using its full original range.
Direct activation `0x5BEDE0–0x5BEEDC` resets company +0x50 and calls refill
and generator directly at `0x5BEE3D/0x5BEE48`. Neither route enters the normal
Spread gate. The current balanced Spread1440 formula and existing invalid-bound
full-range fallback remain unchanged; no seed horizon, cache, accepted-vector,
RNG or persistence code was changed.

### Focused evidence and limits

Private validation passed **39 bounded exact-image assertions, 443 native
assertions and 20 production-host assertions**. This includes all eight
descriptors, the new 12-case 1.62 clamp fixture, all 1440 bucket residues for
empty/low/boundary/medium/high counts (including 2043), remainder distribution,
UINT32_MAX minute, register/stack/FP preservation, exceptions, continue-execution,
quiescence, exact restore, rollback and containment. The retained write backend
completed 1000 install/restore cycles. Tests were not retried. The maintained
bridge's machine-code/unwind/runtime-function sections are byte-identical to
the prior 1.61.1.9 build. Historical executables were not freshly reread; their
unchanged descriptors and authored fixtures provide regression evidence.

The public x64 Release build passed all **10 suites / 459 named assertions**
in one run, with no failures or retries: exact release scope 18, CAP4 37,
legacy Spread 109, release contract 18, public host 7, descriptor matrix 118,
quiesced-copy2 37, v160 bridge 67, v161 bridge 36 and new 1.62 clamp 12.
CTest recorded 288.97 seconds of test execution. Private and public v161 bridge
machine-code/unwind/runtime-function sections are byte-identical. The public
DLL has exactly the two SCS exports and contains no diagnostic or native-fixture
markers. Source, built and packaged active INIs agree; the disabled example
is also included. The five-file ZIP and SHA256SUMS were verified locally.

This exact 1.62 executable was only inspected read-only, never launched or
deployed to. No live startup, measured freeze reduction, large-map or owned-trailer
gameplay, sleep/bulk gameplay, offer-quality, clean live shutdown or Convoy test
is claimed. The 1.61.1.1 runtime diagnostic qualification below remains historical
evidence only for that exact older executable. Previous releases are unchanged.

## v1.4.2 exact ETS2 1.61.1.9 port

**STRUCTURALLY VALIDATED / NO PHYSICAL GAMEPLAY TEST PERFORMED ON THIS EXACT BUILD.**
Exact Windows x64 executable: FileVersion/ProductVersion 1.61.1.9, 53,308,304
bytes, SHA256 `B70C2357CC56EB5834EE47FEA3C60B2F2D4591383FF2AC479CFD3CD254301B8C`.
Private validated source commit: `1c655e2b736038d9ed5cf7cdfb9a9b8890adadf6`.
This same-branch compatibility port uses fix 1.4.2, retains all six old descriptors,
and restricts the new release DLL's identity and ownership to this exact target.
No unknown-build or signature matching rule was relaxed.

Fresh analysis re-identified generator family `0x7CFBA0–0x7D08EC`. The candidate
builder writes output-vector count `[RBP-48]`, copied to `[RSP+68]`; the original
clamp remains floor four, middle count, ceiling ten. At odd RVA `0x7CFE05`,
whole branch `73 0B -> 90 90` selects the existing four arm. `[RSP+70]` is the
attempt budget consumed at `0x7D06B0`. The unchanged quiesced-copy2 backend is
required; an unaligned atomic16 write is not used.

Normal sweep family `0x49AC40–0x49B0D0` has its unique nine-byte gate at
`0x49B027`: `48 3B C7 74 18 0F 1F 40 00`. The retained v161 bridge is correct
for RAX=begin, RCX=count, RBX=cursor, RDI=end, RBP=economy, unsigned minute
`[RBP+0x19C]`. It preserves original empty rejection before the minute read;
body continuation is `0x49B030`, end `0x49B044`. Incoming flags are dead and
the loop backedge never re-enters the gate. The exact call displacement is
`0x00332D15`, reaching expiry `0x7CDD50`, then refill `0x7CDDF0` and generator.
Bulk calls expiry at `0x49C286`; direct activation at `0x5C0980–0x5C0A7C`
resets company state and calls refill/generator directly. Both bypass Spread.
No bridge implementation, 1440 arithmetic, CAP4 budget or persistence logic changed.

Private focused validation passed **30 exact-image assertions, 415 native
assertions and 19 production-host assertions**. Native checks include all seven
descriptors, negative signatures, original/fixed budget semantics, bounded
1440 partitions, empty/low/high counts, register/FP/stack state, C++/SEH/fault
paths, quiescence, rollback, containment and 1000 complete copy2 install/restore
cycles. Historical executables were not reread; their retained descriptors and
native fixtures provide regression evidence. The private host explicitly
verified that valid active config reaches the unsupported-hash gate. The
separate public production parser and active config are unchanged.

The new public exact-target Release run passed **431/431 assertions across
nine suites**, once, in **337.26 seconds**: exact scope 16, CAP4 37, legacy
Spread 109, release contract 18, unsupported host 7, seven-descriptor matrix
105, quiesced copy2 37, v160 ABI 67, and v161 ABI 35. This includes the retained
1000-cycle copy2 stress. A first configure command split an unquoted dotted
target value in PowerShell and was rejected; quoting that argument corrected
the invocation without a source change. No failed test run was substituted.
The public/private v161 bridge machine-code, unwind-code and runtime-function
object sections are byte-identical. The first bounded inspector expected the
COFF name .text rather than .text$mn; accepting the actual section name completed
that comparison without changing code.

The package verifier confirmed x64, exactly scs_telemetry_init and
scs_telemetry_shutdown, only the intended compiled executable hash/version,
source/built/active-example INI parity, and exactly five allowed ZIP entries.
The production source list and binary screening exclude research diagnostics.
No old release directory or asset was regenerated. DLL/ZIP identities are in
`releases/v1.4.2-ets2-1.61.1.9/manifest.json` and its SHA256SUMS.txt.

This new exact target was not launched, deployed or physically gameplay-tested.
No actual freeze reduction, large-map, owned-trailer, sleep/bulk, offer-quality,
or clean live shutdown claim is made. The 1.61.1.1 live diagnostic qualification
below remains valid only for that older exact target.

## v1.4.1 exact ETS2 1.61.1.1 port

**STRUCTURALLY VALIDATED / LIVE RUNTIME DIAGNOSTIC TEST PASSED.**
The installed AMD64 PE32+ executable is 53,299,600 bytes, FileVersion and
ProductVersion 1.61.1.1, SHA256
`2014BFCC850A06108F4CA3C233A5BB6D31D7D83346C5D449F94C8E0675E5199A`.
This new hash differs from 1.61.1.0. The new release has its own exact-build
profile; unknown hashes and the other five known builds fail closed in its DLL.

The current-trailer generator's unwind family moved to `0x7CF780–0x7D04CC`.
Candidate-builder output count reaches `[RSP+68]`, and the original floor-four,
middle-count, ceiling-ten clamp stores its limit at `[RSP+70]`, consumed by the
attempt loop at `0x7D0290`. At odd RVA `0x7CF9E5`, original `73 0B` is replaced
with `90 90` through the existing quiesced-copy2 backend, selecting the original
four-budget arm. The 70-byte clamp signature is exact and unique in this image.

The normal refresh sweep is still `0x49AB30–0x49AFC0`, with the v161 nine-byte
bridge at `0x49AF17` (`48 3B C7 74 18 0F 1F 40 00`). Begin/count are
`[RBP+28]/[RBP+30]`, economy RBP, minute `+0x19C`, cursor RBX and end RDI.
The new exact signature has call displacement `0x00332A05`, reaching expiry
`0x7CD930`. The empty path and normal body continuations are unchanged. Bulk
calls expiry separately at `0x49C176`; direct activation at `0x5C07F0–0x5C08EC`
resets, refills and calls generator directly. Neither route enters the normal
spread gate. The bridge, CAP4 budget and 1440 arithmetic are unchanged.

The private bounded read-only validator passed **27 exact-image assertions**.
Focused private native fixtures passed **253/253 cases** in four suites, and the
private production-only host test passed. The public exact-target Release build
passed **416/416 offline cases** across nine suites (214.75 seconds): release
scope 14, CAP4 37, Spread 109, release contract 18, host 7, six-descriptor
matrix 92, quiesced copy2 37, v160 ABI 67, and v161 ABI 35. The copy2 fixture
completed 1000 install/restore cycles. No historical executable was newly
read or physically tested for this update.
The maintained native fixtures cover CAP4's odd two-byte write, Spread1440
arithmetic, empty/low/high company counts, register/stack/FP preservation,
exception paths, quiescence, install/restore, rollback and containment. The
public exact-target test inventory and artifact hashes are recorded in this
target's release manifest. The release build/packaging step did not launch ETS2;
the later diagnostic sessions below supplied separate physical runtime evidence.

### Subsequent physical runtime evidence on the exact 1.61.1.1 executable

A private `1.4.1-ets2-1.61.1.1-runtime-diag1` build was run in real ETS2 with
the same production CAP4 and Spread1440 patch logic and additional read-only
timing/count instrumentation. This was **not** the public ZIP DLL. The executable
SHA256 was the exact target hash above; the diagnostic DLL SHA256 was
`927D5120D579C35EE9AFB837895F1EF313596A062B6832BCB146B7F452A13404`.
The diagnostic used a relatively small
map setup, not the historical large-map freeze reproduction.

| Runtime cohort | Mode A: CAP4=4, Spread1440 ON | Mode B: both OFF |
| --- | ---: | ---: |
| Companies | 2,043 | 2,043 |
| Completed normal sweeps | 31 | 37 |
| Spread fallback / range failures | 0 / 0 | 0 / 0 |
| Maximum captured normal sweep | 88.7 us | 92.569 ms |
| Outside-sweep Destination calls | 14,576 | 24,830 |
| Dropped rows / I/O errors | 0 / 0 | 0 / 0 |
| Clean diagnostic shutdown/restoration | yes | yes |

Mode A selected the intended normal-sweep bucket; Mode B traversed the full
company range. Sequential game-minute progression and clean diagnostic
shutdown/restoration were observed. The outside-sweep Destination counts are
absolute totals from different-length sessions, so they are not a per-minute
speedup estimate or proof of a specific causal percentage. They support the
observed CAP4 reduction in this A/B context.

This verifies live operation of the production CAP4/Spread logic on 1.61.1.1.
It does **not** validate large-map recurring-freeze reduction on this exact
target, universal stutter elimination, owned-trailer large-map performance,
sleep/bulk gameplay, or exhaustive Cargo Market offer quality. The public DLL
remains the unchanged offline-validated release artifact; the diagnostic DLL
and capture files are not part of the public package.

## v1.4.0 exact ETS2 1.61.1.0 port

**STRUCTURALLY VALIDATED / NO PHYSICAL GAMEPLAY TEST PERFORMED.**
No ETS2 process was launched or terminated, no plugin was deployed, and no 1.61
startup, live shutdown, owned-trailer, sleep/bulk, offer-quality or measured
freeze-reduction claim is made. Functional version remains 1.4.0, CAP4=4 and
Spread1440. The existing active INI and disabled example are unchanged.

Exact installed executable: AMD64, **53,296,528 bytes**, FileVersion
`1.61.1.0 (f02fca2efa7507782071eaccb2e84989cae0cfb2)`, ProductVersion `1.61.1`.
SHA256 `4DCB548CAAD924254A60AF7C3BD1DB69DCAF42F7ADF19B5BB5D77EBA2814AF21`.
Only that identity is accepted by this target DLL. Version strings/wildcards,
unknown hashes and the other four supported targets are rejected by this profile.
All four old descriptors remain byte-for-byte unchanged; old release assets/tags
are not replaced. Their original executables were not newly inspected.

### Static correspondence

CAP4 generator range `0x007CF5D0–0x007D031C`; unique clamp signature at
`0x007CF822`. The candidate builder's output-vector count feeds `[RSP+68]`;
the clamp writes `[RSP+70]`, consumed by the increment/compare attempt loop.
Original floor four / middle count / ceiling ten is retained in the unpatched
fixture. At odd RVA **0x007CF835**, **73 0B -> 90 90** selects the original
four-budget arm. Existing **quiesced_copy2** is used, never unaligned atomic16.

Normal sweep range `0x0049AB30–0x0049AFC0`. The 1.61 compiler leaves only four
bytes of padding, so the eight-byte 1.60 layout is explicitly rejected. The new
**v161_empty_rcx_rbp** strategy owns nine whole bytes at **0x0049AF17**:
`48 3B C7 74 18 0F 1F 40 00` (CMP/JE/NOP). The bridge reproduces original
RAX==RDI empty rejection before any minute read. CALL/JRCXZ continues at body
0x49AF20 or exit 0x49AF34; the backedge targets the body, not the hook.
Inputs: RCX=count, RAX=begin, RBX=cursor, RDI=end, RBP=economy, minute at +19C.
Only the intended output range and JRCXZ count change. Incoming flags are dead
before consumption on both original continuations; other live GPR/FP/stack state
is preserved. No original game-memory instruction is relocated into generated code.

Normal call 0x49AF26 reaches expiry 0x7CD780, refill 0x7CD820 and generator
0x7CF5D0. Bulk call 0x49C176 and activation/direct call 0x5C07D8 bypass the spread
gate. No bulk/activation spreading, persistence mechanism, cache or diagnostics
were added. Balanced 1440 arithmetic and invalid-bound full-range fallback are
unchanged; original empty bounds are checked first in the new ABI.

### Focused validation

Private production port: **400 native/host cases + 31 exact-image static checks**.
The two new-fixture portability corrections below were also validated privately.
Public focused inventory: **449 cases** (401 in the nine-suite new-target run,
plus 48 scope cases for the four prior profiles):

Final nine-suite run: **401/401 PASS, 216.31 seconds**. Historical profile checks:
**48/48 PASS**. After the test-only signature-storage correction, both affected
ABI suites passed again: **102/102, 21.09 seconds**. No production source changed
between that complete passing run and the focused fixture rerun.

| Suite | Cases |
| --- | ---: |
| CAP4 native/configuration/rollback | 37 |
| Legacy Spread including 1440 | 109 |
| Release config/hash/parity | 18 |
| Five-descriptor signatures/install/restore/isolation | 79 |
| Quiesced copy2 including 1000 install/restore cycles | 37 |
| Existing 1.60 native ABI | 67 |
| New 1.61 native ABI | 35 |
| Actual production DLL unsupported host | 7 |
| Five independent exact-release profile scopes | 5 x 12 |

Native coverage includes empty/original-empty, low/high counts, every 1440 residue,
UINT32_MAX minute, invalid multiplication/addition/end, original continuations,
GPR/RSP/XMM/x87/MXCSR, C++ unwind, SEH continue-execution, fault-retained lease,
thread IP in caller/relay/bridge, exact neighbor-preserving restoration, rollback,
and retained resources on uncertain restoration. This is offline evidence, not a
claim of clean live game shutdown.

The initial public integration run exposed a too-small authored PE allocation
(0x7B0000) for the new RVAs. It was corrected to the already validated private
fixture bound (0x800000), with all assertions retained. An explicit `<string>`
include replaces reliance on a private transitive header. Review also corrected
the shared fault fixture to retain its signature in its own layout member, rather
than a constructor parameter; both affected ABI suites were rerun. The failed
integration run is not counted as a passing run. None of these changes modifies
the production patch behavior.

### Release artifact

Runtime `1.4.0-ets2-1.61.1.0`, Release x64, static CRT. The public source list
contains only the maintained production host/config/patch/lifecycle code. No
call-cost, membership, historical observers, SDK/game assets, logs or collectors
are included. Exports exactly `scs_telemetry_init`, `scs_telemetry_shutdown`.
Source/built/active-example INIs are identical. The new bridge's COFF machine-code,
unwind-code and runtime-function sections match the private build byte-for-byte.
Package integrity and final DLL/ZIP identity are in the new target's manifest and
SHA256SUMS.txt. Historical records below retain their original qualification.

## v1.4.0 four exact-target releases — 1440 minutes

Maintained private promotion: c00d659f54a9333bd8c02c3a5a4cb53fd5c833f3.
The tested 1.57 allowlist extension is retained and supported on all four existing
descriptors. No production bridge, arithmetic, patch span, CAP4 budget, lifecycle,
bulk/activation callsite, membership or persistence implementation changed.
The public release mechanism now requires one compile-time target; each DLL has
only its intended executable hash. Public INI defaults intentionally changed:
CAP4 and Spread1440 ACTIVE, observers absent. A disabled example is included.

Private focused checks: **259/259** (legacy Spread 110, v160 Spread 67, descriptors 82).
Public distinct focused cases: **401/401**:

| Check | Cases |
| --- | ---: |
| CAP4 native/config/rollback/containment | 37 |
| Legacy Spread including 1440 partition | 109 |
| Release configuration/hash/parity | 18 |
| Exact four-descriptor signatures/install/restore with 1440 | 65 |
| Quiesced two-byte backend, including 1000 complete cycles | 37 |
| v160 native backend including 1440 and 100 boundary cycles | 67 |
| Four release-profile hash/descriptor/metadata checks | 4 x 10 |
| Four actual DLLs in unsupported authored hosts | 4 x 7 |

One eight-suite public maintenance run passed 350/350 in 240.62 seconds.
The all-descriptor subset was then rerun with 1440 publication explicitly asserted
(65/65). All four profiles passed their scope and host checks, repeated after the
metadata-only link option that removes absolute PDB paths. The final release
contract passed 18/18 using CTest's absolute paths; a manual convenience invocation
with a bare relative INI filename failed R02 because the Windows INI API resolves
bare filenames differently. That invocation error required no source/assertion
change. It is not counted as a passing run.

Both native spread ABIs exercised all 1440 bucket residues and N=0,1,1439,1440,1441,
12921, alongside the retained 60/120/180 matrices. Coverage is ordered, contiguous,
balanced, bounded and exactly once over a fixed complete cycle. UINT32_MAX minute
handling is retained. Invalid N/multiplication/addition/end guards precede division
and remain unchanged; existing native negative-bound tests pass. Nonempty N<1440
can produce zero-length slices, which take the original end continuation.
The formula is b=m%B, q=N/B, r=N%B, begin=b*q+min(b,r),
length=q+(b<r), end=begin+length. Since b<B, end<=N; the validated original
begin+8*N bounds make derived pointer arithmetic safe without new truncation.
B=1440 fits the existing immutable positive 32-bit startup field.

Actual installed 1.57 executable hash and exact sites were checked read-only.
Other versions use unchanged previously certified hashes/signatures and authored
native images; their original executables were not freshly available/read.
Only the normal sweep gate is patched by Spread. Bulk and direct activation code
remain unchanged; this is structural evidence, not new sleep/activation gameplay QA.

Packages are checked for x64, exactly scs_telemetry_init/scs_telemetry_shutdown,
one intended compiled hash, unique DLL identities, config parity and only five
approved entries. Source build inputs exclude observers; binary screening rejects
diagnostic implementation markers. No collector or research tool is packaged.
See each releases/v1.4.0-ets2-*/manifest.json and SHA256SUMS.txt for identities.

**1.57: PHYSICALLY GAMEPLAY TESTED** by the user with the equivalent private
Spread1440 build, heavy map combo, owned trailer and daytime driving; no recurring
freezes observed. The public binaries are offline validated, not newly gameplay
tested. **1.58/1.59/1.60: STRUCTURALLY VALIDATED**, no physical Spread1440 claim.
The earlier 1.60 startup smoke is not1440 gameplay or clean-live-shutdown validation.
No universal freeze/FPS guarantee. Historical records below retain their old
settings/qualification and do not override v1.4.0's active package defaults.

## v1.3.1 — ETS2 1.60.1.7 180-minute maintenance

Focused 214/214; one Release maintenance run 313/313, seven suites, 255.57 seconds, no retries. Default patches OFF; active example 180. CAP4/sites/lifecycle unchanged. Exports, package entries, byte identities, default parity and public-safe DLL content verified. The exact target hash/sites/ABI are retained from the previously certified private port; that historical executable was not freshly reread in this rollout. Fresh target-specific authored image tests exercise its exact descriptor, signature isolation, 180 publication, install/restore and fail-closed handling. Native bridge fixtures execute the corresponding validated ABI. The currently installed 1.57 image is also checked read-only by the common maintenance suite; that read is not presented as a fresh 1.60.1.7 executable validation. See [release notes](releases/v1.3.1/RELEASE_NOTES.md) for exact hashes and qualification.

## v1.2.1 — ETS2 1.59.1.3 180-minute maintenance

Focused 148/148; one Release maintenance run 313/313, seven suites, 259.65 seconds, no retries. Default patches OFF; active example 180. CAP4/sites/lifecycle unchanged. Exports, package entries, byte identities, default parity and public-safe DLL content verified. The exact target hash/sites/ABI are retained from the previously certified private port; that historical executable was not freshly reread in this rollout. Fresh target-specific authored image tests exercise its exact descriptor, signature isolation, 180 publication, install/restore and fail-closed handling. Native bridge fixtures execute the corresponding validated ABI. The currently installed 1.57 image is also checked read-only by the common maintenance suite; that read is not presented as a fresh 1.59.1.3 executable validation. See [release notes](releases/v1.2.1/RELEASE_NOTES.md) for exact hashes and qualification.

## v1.1.1 — ETS2 1.58.1.4 180-minute maintenance

Focused 148/148; one Release maintenance run 313/313, seven suites, 265.11 seconds, no retries. Default patches OFF; active example 180. CAP4/sites/lifecycle unchanged. Exports, package entries, byte identities, default parity and public-safe DLL content verified. The exact target hash/sites/ABI are retained from the previously certified private port; that historical executable was not freshly reread in this rollout. Fresh target-specific authored image tests exercise its exact descriptor, signature isolation, 180 publication, install/restore and fail-closed handling. Native bridge fixtures execute the corresponding validated ABI. The currently installed 1.57 image is also checked read-only by the common maintenance suite; that read is not presented as a fresh 1.58.1.4 executable validation. See [release notes](releases/v1.1.1/RELEASE_NOTES.md) for exact hashes and qualification.

## v1.0.1 — ETS2 1.57.2.7 180-minute maintenance

Focused 148/148; one Release maintenance run 313/313, seven suites, 267.68 seconds, no retries. Default patches OFF; active example 180. CAP4/sites/lifecycle unchanged. Exports, package entries, byte identities, default parity and public-safe DLL content verified. The installed exact 1.57.2.7 executable was SHA256-checked and mapped read-only for signature validation. See [release notes](releases/v1.0.1/RELEASE_NOTES.md) for exact hashes and qualification.

## v1.3.0 compatibility release

Promoted the already validated private 1.60 patch backends without functional edits: exact descriptors, CAP4 quiesced-copy backend, auxiliary-repair lifecycle safety, Refresh Spread owner and dedicated 1.60 MASM bridge match the validated private source (apart from line endings). The public minimal wrapper/parser remains separate, and no historical observer or membership code is imported. Public version metadata is 1.3.0.

One clean MSVC/MASM x64 Release build and one maintenance run passed: **259/259 named cases, 7/7 suites, 231.87 seconds, no retries**. Suite counts: CAP4 37, legacy spread 37, release contract 17, plugin host 7, four-build descriptors 61, quiesced two-byte backend 37, 1.60 spread backend 63. The backend suites include 1,000 CAP4 install/restore cycles and 100 spread boundary cycles. Unknown-build refusal with patches requested, default-disabled no-install/no-PIN, opt-in example, four exact descriptors, native restoration, rollback, containment, ABI and exception behavior are covered. The private 1183-case campaign was not rerun.

Release DLL: **324608 bytes**, SHA256 `E4DCF6A5335AE642B73DC24616C068A2CCA1ECBF60C0850AA4CE0E5C3810CFE4`. Exports exactly `scs_telemetry_init` and `scs_telemetry_shutdown`. Default source/built INI SHA256 `B8BC2D8AF747AE31F17D7F3F22235C5A155F45A69BF158EB1983DAD209FAF0FF`; CAP4 and Spread are both disabled. The active example enables both, 60 minutes, with no observers. Public source and DLL text were screened for private paths, private version branding, credentials and unexpected endpoints; none were found in promoted source/binary.

The validated private 0.12.0 DLL (522752 bytes; SHA256 `E6BA99AC82E365EDFB7A090CC59A51EE3B288DC82DD307D0992290CDA2BE2FCD`) was used for the live smoke, not the smaller public-only 1.3.0 binary. The private build's full automated suite passed 1183/1183. Live ETS2 1.60.1.7 recognized the expected executable hash, installed CAP4 budget 4 and 60-minute Spread, and remained responsive in the menu 131 seconds after initialization with observers OFF and no observed plugin/crash errors. No repeated initialization occurred.

Qualification: **SUPPORTED / STRUCTURALLY VALIDATED; LIVE STARTUP SMOKE PASSED; GAMEPLAY PERFORMANCE NOT PHYSICALLY VALIDATED.** Clean live shutdown/restoration was not confirmed. Owned-trailer gameplay, actual freeze reduction, sleep/bulk gameplay and offer quality were not tested on 1.60. Offline restoration passes do not fill that live gap. This promotion performed no game launch, deployment or gameplay interaction. No forced termination was used; the previously identified process was already absent when checked.

See [v1.3.0 release notes](releases/v1.3.0/RELEASE_NOTES.md) and its checksums for the final package. Historical sections below retain their original version-specific defaults and validation scope; they do not override v1.3.0's disabled defaults.

## v1.1.0 compatibility release

ETS2 1.57.2.7: **SUPPORTED / PRACTICALLY TESTED**, retained from v1.0.0.
ETS2 1.58.1.4: **SUPPORTED / STRUCTURALLY VALIDATED**.
The original very-large-map owned-trailer reproduction setup was unavailable on 1.58; performance was not practically re-certified in-game. No physical test is requested or required solely to compensate for that unavailable setup.

This is a sanitized promotion of the completed compatibility port. Only per-build metadata, exact-hash selection, corresponding signature/range selection, startup identification and minimal maintenance tests changed. No private history, research documents or observation infrastructure were imported. The shared four-attempt CAP4 behavior, 60-bucket bridge, lifecycle/platform backend, supplied enabled INI and MIT license remain unchanged.

| Exact build | Executable SHA256 | CAP4 RVA | Spread gate |
| --- | --- | --- | --- |
| 1.57.2.7 | `06C465048626DE0463B5FC7D4FE69DE917556AFB8CE99159DFB912F6D2806BF9` | `0x006CE618` | `0x003EC647` |
| 1.58.1.4 | `25CD132FB72576242C298E5EC5B6D940F2E38EBB183928AC1F16D075256BC644` | `0x006F4CE8` | `0x00407627` |

The 1.58 executable is 49,878,928 bytes. CAP4 retains `73 0A -> 90 90`. The spread gate retains its nine-byte span and original continuation layout. Unknown hashes and cross-build descriptor use are rejected. The 1.58 live-image tests read the installed executable without executing it; retained 1.57 descriptors and install/restore behavior are exercised with authored fixtures.

Release x64 was built from this sanitized repository with MSVC 19.51 and static CRT. One maintenance run passed **122/122 named cases**, five suites, **2.63 seconds**, with no retries: CAP4 37, spread 37, release contract 14, actual-DLL unsupported host 7, and multi-build descriptors/install/restore 27. The release INI enables both fixes; observers are absent from the compiled source list. The host fixture confirms no observer registration and no module PIN on an unsupported executable.

DLL size: **320512 bytes**. SHA256: `86C47F0389E3321976681B1F8947014EAE36B6DE6D54DE6D02C740F1C1110103`.
Exports exactly `scs_telemetry_init` and `scs_telemetry_shutdown`; dependencies are Windows `bcrypt.dll` and `KERNEL32.dll`. The built INI equals the source INI. Package integrity is recorded in [v1.1.0 checksums](releases/v1.1.0/SHA256SUMS.txt). No ETS2 launch, physical test request or deployment occurred in this promotion task.

The subsequent sections are **historical v1.0.0 preparation records**; their then-pending publication statements do not describe current release status.

The v1.1.0 ZIP is **162725 bytes**, SHA256 `C68D937A95790F31FFA88FC9679933C735011AF7C323C2B3D352308C342268BC`. Its four entries match the reviewed DLL, current README, enabled INI and unchanged MIT LICENSE byte-for-byte. Source/asset checks found no forbidden personal paths, credential patterns, private research payloads or unexpected DLL network endpoints. Binaries, local transcripts, staging files, SDK files and game data are excluded from Git. The v1.0.0 release directory is unchanged.

## Historical v1.0.0 preparation

Version: 1.0.0. Validated executable: ETS2 1.57.2.7, SHA256
`06C465048626DE0463B5FC7D4FE69DE917556AFB8CE99159DFB912F6D2806BF9`.

This is a fresh source snapshot, not a history export. The production refresh-spread implementation, assembly bridge, patch-site headers and lifecycle/platform machinery are retained unchanged. CAP4's implementation differs only in its startup log wording. The release-specific changes are a minimal SDK entry point, a small fail-closed configuration reader, version metadata and removal of a machine-specific log fallback. No observation implementation is compiled.

CAP4 remains the fixed two-byte change at RVA `0x006CE618`: `73 0A` to `90 90`, with four generation attempts. The normal-minute spread remains at `0x003EC647`, using 60 balanced contiguous buckets and `game minute % 60`. There is no persistent scheduler state, backlog, query observer or alteration of the bulk/activation paths beyond CAP4.

## Initial snapshot offline checks (historical)

Release x64, MSVC 19.51, Windows SDK 10.0.28000, static CRT. The required SDK headers were supplied locally, not included in the repository. No game process was launched and no deployed files were changed.

One complete maintenance run: **95/95 named cases**, four suites, 1.48 seconds:

| Suite | Cases |
| --- | ---: |
| CAP4 native/configuration/rollback/containment | 37 |
| Spread native/partition/state/unwind/quiescence | 37 |
| Release defaults/exact executable gates | 14 |
| Actual release DLL in an unsupported authored host | 7 |

The native suites' `default_disabled` cases refer to `tests/disabled.ini`, not the enabled public INI. Their original assertions remain intact; input paths are supplied by the test runner instead of assuming an installation location. The release cases separately require both public fixes enabled and observers off. The host test verifies exports are callable, invalid SDK/API inputs are rejected, an unsupported executable receives no patch, no observer registration occurs and the DLL is not pinned on that refusal.

Native fixtures verify exact CAP4 bytes, four attempts, balanced complete hourly coverage, original continuations, register/FP preservation, normal restoration, exception propagation, containment and unsafe-thread-range rejection. Game-image inputs are mapped read-only with execution disabled. This is not a new real-game performance certification of the packaging-only build.

## Initial snapshot DLL identity (historical)

- Size: 316928 bytes.
- SHA256: `2718E19B6FFA0FAAEDA550D61748992955C0F2A98F71DF7592A099BCE3B3BA8E`.
- Exports only: `scs_telemetry_init`, `scs_telemetry_shutdown`.
- Dependencies: Windows `bcrypt.dll`, `KERNEL32.dll`.
- Built INI matches the source public INI byte-for-byte.

The DLL and local ZIP are deliberately not versioned or uploaded. The initial historical package contained no license. The current package includes the user-approved MIT LICENSE. Independent review and explicit publication approval are still required.

The rebuilt bridge's code and unwind sections match the working implementation byte-for-byte. Its code-section SHA256 is `802A24864C844588F7FBC6868898B8248C9598F3DC7D11AF6B6BCD82850A912A`.

Historical local package, NOT for publication: `ETS2-CargoMarketFix-v1.0.0-ETS2-1.57.zip`, 158390 bytes, SHA256 `99CD8F8CA84F1CB34A95304E03F161F0873A89009B23F96FA5F33B40DBE49D42`. It contains only the DLL, supplied INI and README. Source files and package printable strings passed credential/private-identifier checks. The source tree contains no SDK headers, game binaries, assets, saves, research archive or raw dumps. The sole build script invokes local compiler/build tools and file copying only, with no network or credential operations.

## Exact-build release package preparation (pre-license historical build)

A clean Release x64 rebuild of the unchanged source and build configuration completed for the exact-build asset naming workflow. The maintenance suite ran once: **95/95**, four suites, 1.73 seconds. No game launch, deployment or new practical performance test occurred.

The rebuilt DLL remains 316928 bytes. Its raw SHA256 is `EF5A96BD382B0EBEA03485A68D57C7FAE07A428EEF614334F1A913241A89073D`, different from the preceding DLL solely because of linker metadata. All differing bytes lie in the PE/COFF TimeDateStamp field at file offset 272 and IMAGE_DEBUG_DIRECTORY.TimeDateStamp at offset 263028. Both fields changed from 1788977674 to 1788979136. The two fields were located by parsing the headers, not by masking arbitrary differing bytes.

After zeroing only those two timestamp fields in memory, the complete files are byte-identical, with normalized SHA256 `81A2CFF236C0F6E1A967EE43501830A249372FDBB5FA4B3EA1221E4D72CDC247`. No artifact bytes were edited. Code, other data, unwind tables, resources, relocations and exports are unchanged. Raw output is therefore not bit-reproducible across link times with this configuration; the new raw hash is explicitly recorded, not silently substituted.

Exports remain exactly `scs_telemetry_init` and `scs_telemetry_shutdown`. Supplied INI remains byte-identical to source. The new ZIP includes the current user-facing README and uses the exact supported-build filename. Current sizes/checksums are maintained in [v1.0.0 notes](releases/v1.0.0/RELEASE_NOTES.md) and [SHA256SUMS](releases/v1.0.0/SHA256SUMS.txt), not the historical family-only package above.

All artifacts remain local and unapproved for publication. The MIT license gate is now satisfied; final ChatGPT review and explicit publication approval remain blocking requirements. Any change to packaged files requires repackaging, fresh checksums and a new artifact scan before publication.

## MIT-licensed final artifact preparation

The user approved the standard MIT License with `Copyright (c) 2026 Abysimo`. The license was checked against the standard GitHub MIT template with only the year/holder substitution. Repository-role and publication-approval rules remain intact; no license gate remains pending.

One clean Release x64 rebuild and one maintenance run completed: **95/95**, four suites, 1.82 seconds. Source, configuration, tests and build metadata were unchanged. The DLL is 316928 bytes with SHA256 `0CC2F6290ABCB670218927B7BCC49D74E153CF688865CAEB0FC05C1FDA1B6ABA`.

Compared with the preceding prepared DLL (`EF5A96BD382B0EBEA03485A68D57C7FAE07A428EEF614334F1A913241A89073D`), only the PE/COFF and debug-directory timestamps changed, from 1788979136 to 1788979824, at parsed file offsets 272 and 263028. Normalizing those two fields in memory produces byte-identical complete files with SHA256 `81A2CFF236C0F6E1A967EE43501830A249372FDBB5FA4B3EA1221E4D72CDC247`. No DLL bytes were edited; there are no code/data/unwind/export changes beyond those two metadata fields. Exports remain exactly `scs_telemetry_init` and `scs_telemetry_shutdown`.

The fresh `ETS2-CargoMarketFix-v1.0.0-ETS2-1.57.2.7.zip` is 160141 bytes, SHA256 `8937E1950C9B446DB356FD9E6D91AE5B60EB18F7288D7C8266EB8BF04F2C5357`. It contains exactly `CargoMarketFix.dll`, `CargoMarketFix.ini`, `README.md` and `LICENSE`; each entry matches its reviewed source/built file. Historical packages above are not the current release candidate. The current notes and SHA256SUMS identify this licensed package.

No game launch, deployment, tag, Release, asset upload or visibility change occurred. The artifacts await final ChatGPT review and explicit user publication approval.
