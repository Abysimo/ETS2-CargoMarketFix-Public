# ETS2 Cargo Market Fix v1.5.4

**Choose the release matching your EXACT ETS2 version. Each DLL accepts only that
release's executable hash. Do not mix DLLs between game versions.**

| Exact ETS2 version | Download release | Validation |
| --- | --- | --- |
| 1.57.2.7 | [v1.4.0-ets2-1.57.2.7](https://github.com/Abysimo/ETS2-CargoMarketFix-Public/releases/tag/v1.4.0-ets2-1.57.2.7) | Physically gameplay tested; see qualification below |
| 1.58.1.4 | [v1.4.0-ets2-1.58.1.4](https://github.com/Abysimo/ETS2-CargoMarketFix-Public/releases/tag/v1.4.0-ets2-1.58.1.4) | Structurally validated |
| 1.59.1.3 | [v1.4.0-ets2-1.59.1.3](https://github.com/Abysimo/ETS2-CargoMarketFix-Public/releases/tag/v1.4.0-ets2-1.59.1.3) | Structurally validated |
| 1.60.1.7 | [v1.4.0-ets2-1.60.1.7](https://github.com/Abysimo/ETS2-CargoMarketFix-Public/releases/tag/v1.4.0-ets2-1.60.1.7) | Structurally validated; earlier-settings startup smoke only |
| 1.61.1.0 | [v1.4.0-ets2-1.61.1.0](https://github.com/Abysimo/ETS2-CargoMarketFix-Public/releases/tag/v1.4.0-ets2-1.61.1.0) | Structurally validated; no physical gameplay test performed |
| 1.61.1.1 | [v1.4.1-ets2-1.61.1.1](https://github.com/Abysimo/ETS2-CargoMarketFix-Public/releases/tag/v1.4.1-ets2-1.61.1.1) | Live runtime diagnostically verified; large-map freeze reduction untested |
| 1.61.1.9 | [v1.4.3-ets2-1.61.1.9](https://github.com/Abysimo/ETS2-CargoMarketFix-Public/releases/tag/v1.4.3-ets2-1.61.1.9) | Live installation fix validated via Debug 2 |
| 1.62.1.0 | [v1.5.1-ets2-1.62.1.0](https://github.com/Abysimo/ETS2-CargoMarketFix-Public/releases/tag/v1.5.1-ets2-1.62.1.0) | Structurally validated. Shared startup fix live-validated on 1.61.1.9 |
| 1.62.2.1 | [v1.5.2-ets2-1.62.2.1](https://github.com/Abysimo/ETS2-CargoMarketFix-Public/releases/tag/v1.5.2-ets2-1.62.2.1) | Structurally validated. No physical gameplay test on this exact build |
| 1.62.3.3 | [v1.5.3-ets2-1.62.3.3](https://github.com/Abysimo/ETS2-CargoMarketFix-Public/releases/tag/v1.5.3-ets2-1.62.3.3) | Structurally validated. No physical gameplay test on this exact build |
| 1.62.4.2 | [v1.5.4-ets2-1.62.4.2](https://github.com/Abysimo/ETS2-CargoMarketFix-Public/releases/tag/v1.5.4-ets2-1.62.4.2) | Structurally validated. No physical gameplay test on this exact build |

Each release has one ZIP, one matching DLL, and SHA256SUMS.txt. Exact executable
hashes and artifact checksums are in its notes. Other known versions and unknown
builds fail closed. Older releases remain available with their original settings.

## Install — both patches are ACTIVE in current packages

1. Close ETS2. Back up any existing CargoMarketFix DLL and INI.
2. Download the ZIP for your exact game version from the table.
3. Copy **both CargoMarketFix.dll and CargoMarketFix.ini** into:
   `Euro Truck Simulator 2/bin/win_x64/plugins/`
4. Launch normally. The supplied INI enables **CAP4=4 + Refresh Spread=1440**.
   The local CargoMarketFix.log reports exact-build acceptance and active settings.

This is a native Windows x64 plugin, **not an .scs mod**. It does not use Mod Manager.
Do not reuse a diagnostic/research INI. No observers or diagnostics are compiled
into these DLLs; no collector is needed.

To disable both patches, close the game and replace CargoMarketFix.ini with
`config_examples/CargoMarketFix.disabled.ini` (renamed CargoMarketFix.ini), or
remove the DLL while the game is closed. The executable on disk is never patched.

## Maintained behavior

CAP4 keeps the fixed four-attempt current-trailer Cargo Market generation limit.
The active Refresh Spread remains **1440 game minutes
(24 game hours)**. It distributes the normal company sweep into balanced contiguous
slices without a backlog or adaptive scheduler. Accepted settings are exactly
60, 120, 180 and 1440; unsupported/malformed settings fail closed, not clamped.

Versions 1.4.3 and 1.5.1 fix a startup refusal when a thread exits between a
thread snapshot and `OpenThread`. The guard tolerates only error 87 from
`OpenThread` and still needs a later clean snapshot within four passes.
Other failures still fail closed. CAP4, the balanced bucket algorithm,
bulk/sleep and direct activation routes, and save behavior are unchanged.
Version 1.5.4 retains the guard and adds exact ETS2 1.62.4.2 compatibility.

180-minute spreading could still cluster many expensive regenerations in one
game-minute update. 1440 lowers the maximum company entries per normal slice.
This is not proof that time of day causes the issue and not a GPU/FPS optimization.

## Validation and limits

**1.62.4.2 — STRUCTURALLY VALIDATED / NO PHYSICAL GAMEPLAY TEST PERFORMED ON THIS EXACT BUILD.**
Required executable SHA256 is `A94F930A4321EC4F1E984E4550B72667AF50E8AE0A0CB9057C22DFA69755C485`.
Runtime `1.5.4-ets2-1.62.4.2` is a Windows x64 native telemetry DLL.
Read-only inspection verified the current-trailer generation budget and normal
sweep, the maintained bridge ABI, and separate bulk and activation routes.
Native and offline checks passed. Historical live evidence applies to its
original exact game targets.

**1.62.3.3 — STRUCTURALLY VALIDATED / NO PHYSICAL GAMEPLAY TEST PERFORMED ON THIS EXACT BUILD.**
Required executable SHA256 is `055EC5343D53BD427DE54B06ECA74937F0D348DBB0C5D71862EDDDCF45E2DB66`.
Runtime `1.5.3-ets2-1.62.3.3` is a Windows x64 native telemetry DLL.
Read-only inspection verified the relocated CAP4 and Spread sites, the
existing bridge ABI, and the separate bulk and activation routes.
Native and offline checks passed.

**1.62.2.1 — STRUCTURALLY VALIDATED / NO PHYSICAL GAMEPLAY TEST PERFORMED ON THIS EXACT BUILD.**
Required executable SHA256: `8F17D3505C2E6C25A93F38A1119FFBBCCFBA6A3BE2EDDA3771E0186276AD9434`.
Runtime `1.5.2-ets2-1.62.2.1` is a Windows x64 native telemetry DLL. Fresh
exact-image checks proved the relocated CAP4 budget branch, the normal Spread
gate and ABI, and separate bulk and activation routes. Native and offline
checks passed. The startup recovery evidence below applies to ETS2 1.61.1.9.

**1.62.1.0 — STRUCTURALLY VALIDATED / SHARED QUIESCENCE FIX LIVE-VALIDATED ON 1.61.1.9.**
Required eurotrucks2.exe SHA256: `A938CB388121F9B884A2E1B0F048C230A7BC19638EF6D641A70775F8C7FEA956`.
Runtime `1.5.1-ets2-1.62.1.0` retains the exact sites and descriptor from
v1.5.0. Native and offline checks passed. Physical gameplay on exact 1.62.1.0
after the shared guard change has not been tested.

**1.61.1.9 — LIVE INSTALLATION FIX VALIDATED ON ETS2 1.61.1.9.**
Required executable SHA256: `B70C2357CC56EB5834EE47FEA3C60B2F2D4591383FF2AC479CFD3CD254301B8C`.
The external Debug 2 run recovered from the reported error and confirmed
CAP4 and Spread1440 installation. Production runtime `1.4.3-ets2-1.61.1.9`
passed native and offline checks. The external run established startup
installation. Large-map performance and live shutdown remain unverified.

**1.61.1.1 — STRUCTURALLY VALIDATED / LIVE RUNTIME DIAGNOSTIC TEST PASSED.**
Exact executable SHA256: `2014BFCC850A06108F4CA3C233A5BB6D31D7D83346C5D449F94C8E0675E5199A`.
This exact-build 1.4.1 port retains CAP4=4 and Spread1440. Static and native/offline
tests passed. The real game was then run on this exact executable with a private
diagnostic build using the production CAP4/Spread logic. Mode A (both fixes ON)
captured 31 normal sweeps over 2,043 companies, with no Spread fallback or range
failure and a maximum observed sweep of about 88.7 us. Mode B (both OFF) captured
37 full normal sweeps, with a maximum of about 92.569 ms. Game-minute progression,
normal bucket selection, and clean diagnostic shutdown/restoration were observed.
The compared outside-sweep Destination counts were 14,576 (A) and 24,830 (B);
these differently sized sessions do not establish a normalized speedup.
The public ZIP DLL itself was not used for this diagnostic run. The relatively
small map setup did not reproduce the large-map recurring freeze on 1.61.1.1;
its reduction remains physically unvalidated on this target. Owned-trailer
large-map performance, sleep/bulk behavior, and offer quality were not certified.

**1.61.1.0 — STRUCTURALLY VALIDATED / NO PHYSICAL GAMEPLAY TEST PERFORMED.**
Exact executable SHA256: `4DCB548CAAD924254A60AF7C3BD1DB69DCAF42F7ADF19B5BB5D77EBA2814AF21`.
The 1.61 port retains CAP4=4 and Spread1440; functional version is still 1.4.0.
Static and authored native/offline tests passed. No 1.61 startup smoke, clean live
shutdown, measured freeze reduction, owned-trailer, Cargo Market offer quality or
sleep/bulk gameplay test is claimed. Earlier gameplay evidence does not apply to 1.61.

**1.57.2.7 — PHYSICALLY GAMEPLAY TESTED:** the user tested the equivalent private
Spread1440 implementation with CAP4=4 on a heavy real map combo, an owned trailer,
and daytime driving where strong recurring freezes were previously visible.
No recurring freezes were observed during that test; gameplay felt smooth.
The newly packaged public DLL has offline validation. This is not a universal
guarantee or a measured FPS improvement.

**1.58.1.4 / 1.59.1.3 / 1.60.1.7 — STRUCTURALLY VALIDATED:** no physical
Spread1440 gameplay-performance claim. The historical 1.60 startup smoke used
earlier settings, not Spread1440. Clean live shutdown was not confirmed in that
smoke. No new owned-trailer, sleep/bulk or offer-quality gameplay test is claimed.

A company may wait up to roughly **24 in-game hours** for its normal
spread-controlled refresh. Fewer or less-fresh offers may temporarily occur.
Complete-cycle coverage assumes a fixed list and all normal minutes being processed;
time jumps or changing lists are not a snapshot guarantee.
Sleep/bulk and activation/direct generation remain separate and unchanged.
Initial activation can still take time. No save format, serialization or persistent
cache is added, but changing refresh times can change offers subsequently saved.
Removing the plugin does not retroactively undo those offers.

## Build, privacy and license

No network access or uploaded telemetry; only a local health log.
See [VALIDATION.md](VALIDATION.md) and [RELEASING.md](RELEASING.md).
Build requires Windows x64 MSVC/MASM, CMake 3.25+, and a locally obtained SCS SDK.
Set `CMF_ETS2_TARGET` to exactly one version from the table and
`SCS_SDK_INCLUDE_DIR` to your local SDK include directory, then build Release.
An unspecified/unsupported release target is a configuration error.
SDK/game files and diagnostic tools are not included.

MIT License; see [LICENSE](LICENSE).
