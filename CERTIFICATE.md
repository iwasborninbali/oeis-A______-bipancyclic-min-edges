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

pending

## Verdict

complete — the independent witness and exhaustive computational checks for the entire table were rerun; the mathematical reductions still require human review.
