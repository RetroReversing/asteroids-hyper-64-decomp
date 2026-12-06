# Asteroids Hyper 64 (decompilation)

<!-- decompdecomp:details:start -->
- **Game:** Asteroids Hyper 64
- **Platform:** n64
- **Compiler:** sn-n64-281
<!-- decompdecomp:details:end -->
<!-- decompdecomp:progress:start -->
- **Progress:** 1142 matching function(s), 38 best attempt(s)
- **Completion:** 1,142 / 1,142 functions (100.0%). 88 set aside, excluded from completion.
<!-- decompdecomp:progress:end -->
<!-- decompdecomp:visuals:start -->
![Decompilation completion treemap](progress/decompdecomp-progress.svg)

![Decompilation completion and function map](progress/decompdecomp-function-map.svg)

Green: matched. Gold: attempted. Grey: open. Red: set aside.
<!-- decompdecomp:visuals:end -->
<!-- decompdecomp:port:start -->
## Porting progress

A native build of the game (Windows, Linux, macOS) needs these steps. The game's own data is never in this repository: each person's port is built from their own copy.

| Step | Status | Detail |
| :-- | :-- | :-- |
| The game's code in C | ⬜ in progress | 1,142 of 1,230 functions in C |
| Compiles for a PC | ⬜ in progress | 943 of 959 functions compile |
| Links for a PC | ⬜ in progress | 210 symbols still undefined |
| Assets extracted | ⬜ in progress | 219 resources mapped |

**Runtimes:** WebAssembly: ready to play; libultraship: needs the game's code in c, compiles for a pc, links for a pc; N64ModernRuntime: needs the game's code in c, compiles for a pc, links for a pc
<!-- decompdecomp:port:end -->

A matching decompilation of Asteroids Hyper 64 for the Nintendo 64, started with [decompdecomp](https://github.com/RetroReversing/decompdecomp).
922 of 1373 functions are C that compiles to exactly the original code; the rest are still assembly.
`build.py` rebuilds the game from this tree and checks it against your original, byte for byte.

Want to start your own decompilation? Follow [RetroReversing's AI-assisted N64 decompilation guide](https://www.retroreversing.com/ai-assisted-n64-decompilation).

## Build

1. Put your own copy of the game here as `baserom.z64` (it is in `.gitignore`; never commit it).
2. `python3 -m pip install -r requirements.txt` (Python 3.9 or later), unless decompdecomp is installed.
3. `python3 build.py`. With decompdecomp installed it uses decompdecomp's period compiler and assembler; without it,
   the first build downloads the same pinned compiler and binutils (checked against their SHA-256) into
   `~/.cache/decompdecomp-build` (`DECOMP_TOOLS` picks another folder). On macOS the MIPS binutils are built from
   their pinned source, which needs Xcode's command line tools; on Apple Silicon the Intel compiler runs under Rosetta.
   A compiler that can't be downloaded (the build names it) still needs decompdecomp, and so does
   `python3 build.py check NAME`, which uses its matcher.

## Layout

| Path | What it is |
| :-- | :-- |
| `src/<segment>/<function>.c` | Decompiled functions, one per file, each matching the original. |
| `asm/nonmatchings/` | Assembly of every function (the target for the decompiled ones). |
| `asm/data/`, `asm/*.s`, `assets/` | Data, start-up code and binary parts, still as assembly or binary. |
| `include/common.h` | Types, structs and prototypes worked out so far. |
| `game.ld` | Places every function and data block at its original address. |
| `build.json`, `build.py` | How each file is built, and the build. |
| `objdiff.json` | Per-function units for [objdiff](https://github.com/encounter/objdiff) (`python3 build.py targets` makes their targets). |

Keep going with any tool: write a function in C under `src/`, add it to `build.json` (see the existing entries),
run `build.py`. When it says *identical*, the function matches. This is the base for ports and mods: once
everything is C, the game can be rebuilt, changed and moved to other platforms.

The game's code and data belong to their rights holder: keep this tree to yourself unless you have the right to
share it.

## Notes
- `alResampleParam`: kept as assembly, no longer matches
- `alFxParamHdl`: kept as assembly, no longer matches

## Open in decompdecomp

Open this repository with **New project → Open a saved project** and supply your own game copy. The `progress/` folder retains matches, drafts, names, notes, headers and compiler settings. Build files and sources live at the repository root; ROMs and extracted files are excluded by `.gitignore`.
