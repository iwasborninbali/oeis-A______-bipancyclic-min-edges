# Verification certificate

## Claim

- The table in `data/terms.txt` gives the minimum edge count for n=2,...,32.
- The excess at 16 vertices is 3; all 31 rows have witnesses.

## Evidence

| What | Program | Author and date | Coverage | Result |
|---|---|---|---|---|
| Producer | `programs/exhaustive.cpp`, `programs/make_witnesses.py` | Lab GPT-6.1 Sol research agent, 2026-11-11 | Search and witness generation | 31 witnesses and exclusion trees reported |
| Witness check | `verification/check_witnesses.py` | Separate lab GPT-6.1 Sol research session, 2026-11-11 | Original graphs at all 31 orders | All required lengths present |
| Independent exclusion | `verification/independent_exhaustive.cpp` | Separate lab GPT-6.1 Sol audit session, 2026-11-11 | N=16 (2 chords), 28,30,32 (3), 48–60 (4), four-chord census | No solutions; maximum 29 cycles |
| Certificate checker | `verification/check_exclusions.py` | Lab GPT-6.1 Sol research session, 2026-11-11 | All provided exclusion trees | Not replayed here |

The witness checker reads the producer's witness data and shares no imported search code; the original witness generator imports its cycle function for its own validation. The independent exhaustive checker reads neither producer code nor pattern data. It shares the mathematical reduction to Hamilton cycles and chord endpoints. The packaged trees are producer data.

## Replayed for this repository

2026-11-13, Darwin arm64, Python 3.14.6; commands and expected outputs are in README, actual complete stdout in `verification/logs/witnesses.txt` and `verification/logs/exclusions.txt`. Thirty-one witnesses passed; eleven exclusion searches returned zero solutions and `complete:true`; the census maximum is 29. N=48 used all labeled patterns. Each process was run serially, each under ten minutes. The exclusion trees themselves were not replayed; independent exhaustive searches cover their mathematical cases.

## Not covered

The finite calculations depend on the correctness of the programs and the mathematical reduction, cycle-space bounds, and inference from the census, which are not machine-checked proofs. There is no assertion for N>64. Historical priority and the inaccessible 2016 book chapter remain open. The source root README attributes searches and independent audits to GPT-6.1 Sol sessions.

## Guide's independent check

13 November 2026, the guide (Claude Code), with his own program `verification/guide/bpc.c`, written from the definition
without reading the source programs. It uses only elementary reductions that it states itself:

- A bipancyclic graph on N vertices has a Hamiltonian cycle H (its N-cycle), so it is H plus k chords and has N + k edges;
  each chord joins vertices at odd distance >= 3 along H (bipartite, simple). Every chord set can be rotated so that one chord
  starts at vertex 0 with its other end at distance <= N/2; the program fixes that first chord and tries all others.
- Cycle lengths are read off the multigraph on the chord endpoints (arcs of H weighted by length, chords of weight 1),
  enumerating all its simple cycles.
- With k chords the cycle space has dimension k + 1, so there are at most 2^(k+1) - 1 cycles; the exact maxima of simple
  cycles over all chord sets (census mode, any chords) are 3, 7, 15, 29 for k = 1, 2, 3, 4 (`guide-bpc-N48-and-census.log`).
  A bipancyclic graph on N vertices needs N/2 - 1 distinct cycle lengths.

Results:

| N | what was checked | log |
|---|---|---|
| 4..46 | for k = 0, 1, 2, ... in turn, exhaustive search until a chord set works: the least k equals the claimed excess | `guide-bpc-N4-46.log` |
| 48 | no set of 4 chords works (exhaustive, 266751140 sets); k <= 3 impossible by the census (15 < 23) | `guide-bpc-N48-and-census.log` |
| 50..60 | no set of 4 chords works (exhaustive, on the lab VM); k <= 3 impossible by the census | `guide-bpc-k4-N50-60-vm.log` |
| 62, 64 | k <= 4 impossible by the census (at most 29 cycles, but 30 and 31 lengths are needed) | `guide-bpc-N48-and-census.log` |
| 4..64 | all 31 witness graphs have exactly N + e(N) edges and cycles of every even length 4..N | `guide-bpc-witnesses.log` |

So every term e(N), N = 4..64, is confirmed: the witnesses give the upper bounds and the exhaustive searches and census
give the lower bounds, independently of the source's chord-pattern reduction and certificates.

## Verdict

complete — the source's witnesses and exhaustive checks were replayed, and the guide's separately written program confirms
every term from N = 4 to N = 64 (upper bounds by witnesses, lower bounds by exhaustive search and a cycle-count census).
