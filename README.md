# OEIS candidate (no A-number yet): minimum edges in a bipancyclic graph

<!-- oeis-status:begin -->
**OEIS status: not submitted; no A-number yet** (lab registry, 29 Nov 2026).

- A______, minimum edges of a bipancyclic graph on 2n vertices, n = 2..32: **verified** (2026-11-29: literature search (LITERATURE-SEARCH.md): partly-known. Orders 4 to 44 published (Wallis 2017, misprint at order 16); orders 46 to 64 not found elsewhere; not in the OEIS; chapter 8 of George,). Certificate: complete.

Rules and the full registry: [athanor-oeis](https://github.com/iwasborninbali/athanor-oeis/blob/main/REGISTRY.md).
<!-- oeis-status:end -->

## Definition

For integer n ≥ 2, a(n) is the minimum number of edges in a finite simple undirected bipartite graph on 2n vertices that has a cycle of each even length 4, 6, ..., 2n. The offset is 2; cycles are vertex-simple and no empty or trivial cases are included. The required 2n-cycle is Hamiltonian.

## Terms / result

The main sequence is the edge count, the directly minimized quantity; the excess e(2n) = a(n) − 2n is also supplied in `data/excess.txt`. `data/terms.txt` uses b-file format.

| n | a(n) | excess |
|---:|---:|---:|
| 2 | 4 | 0 |
| 3 | 7 | 1 |
| 4 | 9 | 1 |
| 5 | 12 | 2 |
| 6 | 14 | 2 |
| 7 | 16 | 2 |
| 8 | 19 | 3 |
| 9 | 21 | 3 |
| 10 | 23 | 3 |
| 11 | 25 | 3 |
| 12 | 27 | 3 |
| 13 | 29 | 3 |
| 14 | 32 | 4 |
| 15 | 34 | 4 |
| 16 | 36 | 4 |
| 17 | 38 | 4 |
| 18 | 40 | 4 |
| 19 | 42 | 4 |
| 20 | 44 | 4 |
| 21 | 46 | 4 |
| 22 | 48 | 4 |
| 23 | 50 | 4 |
| 24 | 53 | 5 |
| 25 | 55 | 5 |
| 26 | 57 | 5 |
| 27 | 59 | 5 |
| 28 | 61 | 5 |
| 29 | 63 | 5 |
| 30 | 65 | 5 |
| 31 | 67 | 5 |
| 32 | 69 | 5 |

## How it was obtained

Fix a Hamilton cycle and search over chord endpoint patterns and positive arc lengths. The original search generated explicit graphs and finite exclusion trees; independent exhaustive enumeration checks the critical exclusions. A cycle-space count supplies the other small lower bounds. With four chords the maximum of 29 cycles excludes all orders at least 62.

Wallis, *Small Bipancyclic Graphs*, JCMCC 102 (2017), 221–228, Theorem 2, includes 16 in the two-chord range; page 224 itself excludes that case. A three-chord witness and the two-chord exclusion give e(16) = 3. See PRIOR-ART.md.

## Verification

All 31 graph witnesses were checked by original-graph cycle enumeration. Independent enumeration was rerun for the exceptional exclusions at N=16, 28–32, and 48–60, and the four-chord cycle census. The proof reduction and elementary bounds still require mathematical review; no values beyond N=64 are claimed. See CERTIFICATE.md.

## Prior art and credit

Wallis established earlier values through N=44, subject to the printed endpoint correction; earlier relevant work includes the 2016 book and Shi's 29-cycle result. Priority for the later values is unresolved. See PRIOR-ART.md.

## Reproduce

Requires Python 3 and a C++17 compiler; the checks took under one minute here. From this directory:

```sh
python3 verification/check_witnesses.py verification/witnesses.json
clang++ -O3 -std=c++17 verification/independent_exhaustive.cpp -o /tmp/bipancyclic-check
/tmp/bipancyclic-check census 4
/tmp/bipancyclic-check 2 16
for n in 28 30 32; do /tmp/bipancyclic-check 3 "$n"; done
/tmp/bipancyclic-check 4 48 all
for n in 50 52 54 56 58 60; do /tmp/bipancyclic-check 4 "$n"; done
```

Expected: 31 lines ending `all even lengths present`; census maximum 29; each exhaustion reports `solutions:0` and `complete:true`. Recorded output: `verification/logs/`.

## Provenance

`athanor-combinatorics`, commit `825364bac9d797e04ba76921d04c630e3b6e29fa`; original paths `bipancyclic/solution/` and `bipancyclic/audit/` (the latter independent audit). Files copied from that commit. Source archive: [Zenodo 10.5281/zenodo.24140011](https://doi.org/10.5281/zenodo.24140011).

## Author, licence

Aleksei Kudriashov (ORCID 0009-0006-8885-5338), Athanor lab, with AI assistance (OpenAI Codex cores; Claude Code as the lab's guide). Code: MIT; data and text: CC BY 4.0 (see LICENSE.md).
