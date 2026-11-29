# Prior art

OEIS searches on 2026-11-13 via `https://oeis.org/search` with `fmt=json` (null treated as zero). Requests were spaced by at least one second:

| Exact query | Results |
|---|---:|
| `4,7,9,12,14,16,19,21,23,25,27,29` | 0 |
| `7,9,12,14,16,19,21,23,25,27,29` | 0 |
| `9,12,14,16,19,21,23,25,27,29` | 0 |
| `0,1,1,2,2,2,3,3,3,3,3,3,4` | 1 |
| `bipancyclic` | 0 |

The excess-prefix match [A383228](https://oeis.org/A383228) counts a divisibility property of sums of powers, and subsequently differs. Dropping initial terms tests shifts of the main sequence; the excess query tests the obvious re-expression. These searches do not establish novelty.

- W. D. Wallis, [*Small Bipancyclic Graphs*](https://combinatorialpress.com/article/jcmcc/Volume%20102/vol-102-paper%2014.pdf), Journal of Combinatorial Mathematics and Combinatorial Computing 102 (2017), 221–228, table and Theorem 2, p. 227; p. 224. Earlier exact values through N=44, with Theorem 2's inconsistent inclusion of N=16 in the two-chord range. Its p. 224 already rules this out; the current computation gives e(16)=3. The same page's 11-cycle lower count for three chords fails with shared endpoints. The independent audit records these readings.
- George, Khodkar and Wallis, [*Pancyclic and Bipancyclic Graphs*, chapter 8](https://link.springer.com/chapter/10.1007/978-3-319-31951-3_8) (2016), pp. 99–106: minimum bipancyclicity; the full chapter was inaccessible to the source audit, so priority remains unresolved.
- Khodkar, Peterson, Wahl and Walsh, [*Uniquely bipancyclic graphs on more than 30 vertices*](https://combinatorialpress.com/jcmcc-articles/volume-098/uniquely-bipancyclic-graphs-on-more-than-30-vertices/), JCMCC 98 (2016), 351–374: the different exactly-one-cycle-per-length problem.
- The source audit attributes the four-chord 29-cycle bound to Shi, as cited by Rautenbach–Stella; the present census checks this bound computationally and does not claim priority.

`programs/fetch_papers.py` obtains the two source-audited PDFs and checks their recorded SHA-256. No papers are redistributed.

## Literature search of 29 November 2026 (`athanor-oeis/LITERATURE-SEARCH.md`)

**Claim sheet.** a(n), n = 2..32: the minimum number of edges of a bipancyclic graph on 2n vertices (terms in the
README). Fingerprints: the terms; the excess 0, 1, 1, 2, 2, 2, 3, ...; the orders 6, 10, 16, 28, 48 where the excess
rises. Sentinels (withheld from the agent): Wallis (2017); George, Khodkar and Wallis (2016), chapter 8; Shi's bound
as cited by Rautenbach and Stella.

**Passes.** (1) A ChatGPT agent, blind brief: `prior-art/2026-11-29-chatgpt/` (`REPORT.md` verbatim;
`IDENTIFIERS.md`: 15 identifiers, 14 resolve). It found all three sentinels (its F1, F2, F9-F10) and the same
disagreement at order 16 that our computation found. (2) The guide: 16 queries on the open indexes,
`prior-art/2026-11-29-guide/` (one zbMATH query failed with a proxy error and is recorded as such). zbMATH Open
lists Wallis (Zbl 1377.05093), the book of George, Khodkar and Wallis (Zbl 1356.05002) and the papers on uniquely
bipancyclic graphs, and nothing on minimum bipancyclic graphs after 2017; the arXiv sweep of the last 24 months lists
nothing on the question; the OEIS has no entry with these terms or with the word "bipancyclic".

**Findings.** Read by us earlier (see above): Wallis (2017), with exact values for orders 4 to 44 and the
inconsistent value at order 16. From the agent, not opened by the guide (reports): the name of the problem in the
literature is "minimal bipancyclicity"; OEIS A105206 is the analogue for pancyclic graphs (a natural
cross-reference); S. Griffin, Minimal pancyclicity (2013); O. Sawin's repository `osawin/Pancyclic` (computations
for prescribed cycle multiplicities, no table of these minima); further gaps in Wallis's three-chord and four-chord
arguments at orders 40 and 42, which do not change any value. No source was found with exact values for orders
46 to 64.

**Verdict: `partly-known`.** The quantity and its values for orders 4 to 44 (n = 2..22) are published (Wallis 2017,
and earlier work for single orders); ours for that range is an independent exhaustive verification, with the
correction at order 16 (n = 8: 19 edges, not 18). The values for orders 46 to 64 (n = 23..32): `not-found` in the
sources and queries listed, as of 29 Nov 2026. The sequence is not in the OEIS.

**What follows.** The sequence can be submitted as a new entry; its references name Wallis (2017) and the book of
George, Khodkar and Wallis for the known range, a cross-reference goes to A105206, and the name claims nothing about
novelty.

**Limits.** Chapter 8 of the 2016 book ("Minimal Bipancyclicity") is behind a paywall and was read by neither pass:
which orders it settles first is unresolved. Shi and Sun (1997) and Sun, Shi and Sun (2000), in Chinese journals,
were not retrieved. Google Scholar, Semantic Scholar and MathSciNet were not reached.
