# The Legend of Zelda: A Link Between Worlds (3DS, USA): matching decompilation (work in progress)

This repository holds C/C++ source for individual functions of *A Link Between Worlds*. Each source compiles with
the original compiler to **exactly the same bytes** as the function in the game. It is an unfinished project, shared
so that anyone who wants to can continue it.

**No game binary, data files or assets are included.** You need your own copy of the game's code binary. The compiler is
not included either.

## Status

| | Functions | Share of 26,009 |
|---|---:|---:|
| Matched, source included | 19,028 | 73.2% |
| of which honest (no hack, see below) | 18,850 | 72.5% |
| of which matched only with a hack | 178 | 0.7% |
| Matched earlier, source not included | 181 | 0.7% |
| Not matched yet | 6,800 | 26.1% |

Still to do for a fully honest decomp: **7,159** functions (27.5%) = 6,800 never matched + 178 hack matches that
need an honest source + 181 without a published source.

The 181 functions without source break down as follows:
- **173:** sources lost over time, or sources that no longer compile, and are therefore not published.
- **8:** prebuilt middleware/SDK library code, built with other compiler builds. This is not game code and is
  deliberately excluded.

**New since the 2026-10-28 update:** 1,872 more matched functions, and 607 hack matches replaced by honest sources.
Much of this came from build-flag discovery: some functions turned out to be compiled at `-O2`, or with
`--apcs=/fpic`, instead of the defaults. Semantic-fix and spelling passes also rewrote many existing sources into
plainer C/C++; every changed entry was re-checked byte-exact.

**New in the 2026-12-13 refresh:** 192 more matched functions, and better sources for about a hundred existing ones.
13 entries were removed: a comparison of fully linked code showed that they had never really matched. Most of them call
a function whose single instruction the linker copies in place of the call, which `tools/fn.py` masks. Every entry in
`functions.json` was checked again with `tools/fn.py check` for this refresh.

**New in the 2026-11-28 refresh:** about 330 more matches came from two forks of this repository
(Zamanax and mmaupas). We re-checked every one with our own tools before listing it (byte match, hack scan,
relocation and call-arity gates); the ones that failed any gate were left out.

**Correction to the first publication.** 419 entries of the first publication (2026-10-15) were removed after a
relocation audit. `tools/fn.py` masks relocated words (call targets, global addresses), so it printed `RESULT: MATCH`
for sources that call the wrong function, use the wrong global, or were accepted against the wrong padding. Those
entries are no longer listed as matched unless a source also passes the relocation identity check; 18 of them came
back that way in the 2026-10-28 update.

(Counts are recomputed from `functions.json` with `python tools/audit.py stats`.)

**What "honest" means here.** The source compiles to the exact bytes **without** any of these tricks:
- `__attribute__((weak))` / `__weak` used only to stop a tail call;
- `__schedule_barrier()`;
- inline `asm`;
- dummy or `volatile` locals that are never really used;
- out-of-bounds dummy arrays;
- `& 0xffffffff` no-op masks;
- if/else blocks whose two arms are identical;
- permuter-only `perm_t` types.

`functions.json` marks every function `honest` or `hack` and lists the hack reasons. Hack counts: `__schedule_barrier`
106, asm 37, weak 32, identical arms 22, perm_t 13, dummy locals 11, volatile dummies 3.

## Layout

| Path | Contents |
|---|---|
| `functions.json` | The index: `address -> {path, cc, flags, status, hack_reasons}` |
| `src/` | The sources. Paths keep the layout of the original workspace (many agents and tools wrote to many folders), and local `#include`s are relative to each file |
| `shared/include/` | Project headers (written for this project) |
| `shared/symbols.jsonl` | Names inferred for some functions |
| `shared/extra_starts.txt`, `shared/not_starts.txt` | Corrections to the function table |
| `funcs.json` | The function table: start addresses, call targets, pointers. Addresses only, no code |
| `tools/fn.py` | Disassembly, cross-references, and the byte-exact checker |
| `tools/audit.py` | Offline invariant audit of `functions.json` + status-table stats |

## Requirements

1. **Python 3** with `capstone` (`pip install capstone`).
2. **The game code binary.** Save it as `code.bin` in the repository root. It is the decompressed `.code` section of
   the USA release, dumped from your own copy, 6,455,296 bytes, SHA-1 `e6ab7d66ee62e879248b0660aaf38d22202e604b`.
3. **ARM Compiler (armcc) 4.1, build 1049.** Place it at `tools/armcc/4.1/b1049/bin/armcc.exe`. Every published
   function uses this build. You need your own licensed copy.

Default flags:
```
--cpu=MPCore --fpmode=fast --apcs=/interwork -O3 -Otime --split_sections
```
733 functions also need `--apcs=/fpic`, and a few use `--fpu` variants. `functions.json` has the exact `cc` and `flags`
of each function.

## Usage

```
python tools/fn.py show  0x001747E8                     # annotated disassembly of the original function
python tools/fn.py check <path from functions.json> 0x<ADDR> --cc <cc> --flags "<flags>"
```
`check` compiles the file, finds the function, compares it with the game bytes, and prints `RESULT: MATCH` or an
aligned diff. Some C++ members need `--sym <mangled-name substring>`.

## How it was made

Most of the sources were written by **automated tools**:
- many LLM agents, each working on one function;
- a custom translator that lifts machine code to compiler-shaped C;
- source permuters;
- "twin" harvesting, which reuses a matched source for byte-identical or same-shape functions.

**Every source here was verified byte-exact with `tools/fn.py check`.** Some communities do not accept
machine-written decompilation, so please keep this in mind if you merge anything.

See `docs/LESSONS.md` for what worked, what did not, and the measured numbers.

## Where to go next

The remaining 6,800 unmatched functions are the hard tail. Our tests show the main blocker is **the shape of small inline
helpers and classes from the game's own headers**:
- inlined constructors;
- setters with parameters;
- temporary string objects;
- conversion operators.

The bytes show *that* a helper was inlined at a site, but not its exact source form. A shared, correct header library
of these helpers would unlock many functions at once. This is how other large decompilation projects grew.

## Contributors

- **matthis** ([mmaupas/albw-decomp-ai](https://github.com/mmaupas/albw-decomp-ai)) added the automation tools in
  `tools/` (worklist, refine, synth, dna, sweep, permuter, triage, twins, dehack, recipes, audit and others), the
  shared headers `shared/include/albw_types.h` and `albw_common.h`, `shared/recipes.json`, `AGENTS.md` and the agent
  skills, new matches (twin harvesting, de-hacked sources, functions that had lost their source), and many entries in
  `docs/LESSONS.md`. Their matches were re-checked with the same gate as ours (byte match, hack scan, relocation
  identity) before being listed here.

## Acknowledgements

These public projects helped this work. Except for the matched sources from the two forks listed below, no code or
data from them is copied into this repository; we used them as references and learned from them.

- **[rickfay/albw-decomp](https://github.com/rickfay/albw-decomp)** (GPL-3.0): a community Ghidra export of
  *A Link Between Worlds* with about 3,000 function and class names. We used it as a name catalog to identify
  functions and classes (for example the actor factories and static initializers).
- **[ShiromiyaG/Solstice](https://github.com/ShiromiyaG/Solstice)** (CC0), the matching decompilation of
  Pokémon Ultra Sun / Ultra Moon: it showed us that the linker orders the per-function sections by their mangled
  names, which we used to place template instances and class boundaries.
- **[open-ead/sead](https://github.com/open-ead/sead)**: a reference for sead class layouts and inline-helper
  spellings (the 3DS-era code differs in places; the compiler output is the judge).
- **[zeldaret/oot3d](https://github.com/zeldaret/oot3d)** and **[3dsdecomp/asm-differ](https://github.com/3dsdecomp/asm-differ)**:
  references for 3DS armcc builds and assembly diffing.
- **[Zamanax](https://github.com/Zamanax/albw-decomp-ai)** and **[mmaupas](https://github.com/mmaupas/albw-decomp-ai)**:
  forks of this repository that matched more functions. We checked their matches with our own tools (byte match,
  hack scan, relocation and call-arity gates) and added the ones that passed. Thank you both.
- **[Ghidra](https://github.com/NationalSecurityAgency/ghidra)** (Apache-2.0): disassembly and analysis.
- ARM's public compiler manuals (ARM Compiler toolchain 4.1, DUI0472C and DUI0491C) and the public Norcroft C
  compiler source (Apache-2.0), used to study the compiler's behaviour.

## Legal

This project contains no Nintendo binaries, data files or assets, and no compiler files.
- As in other decompilation projects, the sources contain the string literals the functions reference.
- It contains no material from non-public SDKs. It was scanned for official SDK file headers and similar markers, and
  prebuilt middleware/SDK library functions were excluded.

The project's own code and documentation are under the MIT license (see `LICENSE`). The game, its code and its
assets belong to Nintendo and are not included. You must supply your own legally obtained game dump and compiler.

---

### ملخص بالعربي
- **وش هذا المشروع:** تفكيك مطابق للعبة Zelda: A Link Between Worlds على 3DS. كل ملف هنا لما يترجَم بمترجم armcc 4.1 يعطي نفس بايتات الدالة في اللعبة بالضبط.
- **وين وصلنا:** 73.2% من دوال اللعبة مطابقة (19,028 دالة). النظيف منها بدون حيل 18,850 دالة، يعني 72.5% من كل الدوال.
- **وش باقي:** 6,800 دالة ما طابقت أبداً (26.1%). والمجموع الباقي عشان يصير التفكيك كله نظيف 7,159 دالة (27.5%).
- **وش الجديد اليوم (12-13):** 192 دالة مطابقة جديدة، ومصادر أحسن لحوالي 100 دالة، وشلنا 13 دالة طلع تطابقها غير صحيح. وأعدنا فحص كل الدوال.
- **وش الجديد في 11-28:** حوالي 330 دالة مطابقة جت من نسختين (fork) من المشروع، من Zamanax وmmaupas، وأعدنا فحصها كلها بأدواتنا قبل ما نضيفها.
- **وش الجديد من 10-28:** اكتشفنا إن بعض الدوال مترجمة بـ ‎-O2‎ أو بـ ‎/fpic‎ بدل الإعدادات الافتراضية، وفيه جولات تصحيح معنى وتصحيح إملاء للمصادر.
- **وش ما يشمل:** ما فيه أي ملفات من اللعبة (ملف الكود أو ملفات البيانات) ولا المترجم. كل واحد يجيب نسخته بنفسه.
- **شكر:** استفدنا من مشاريع عامة: أسماء الدوال من rickfay/albw-decomp، ومعرفة ترتيب الأقسام من مشروع بوكيمون Solstice، ومراجع من open-ead/sead وzeldaret/oot3d وGhidra (التفاصيل في قسم Acknowledgements).
- **الرخصة:** كود المشروع وتوثيقه تحت رخصة MIT (شوف ملف LICENSE). اللعبة وكودها وملفاتها ملك نينتندو وما هي موجودة هنا.
- **ليش منشور:** الشغل منشور عشان أي أحد يبي يكمّل.
