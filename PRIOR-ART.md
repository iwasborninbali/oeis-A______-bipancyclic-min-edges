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
- George, Khodkar and Wallis, [*Bipancyclic Graphs and Their Edge Colorings*, chapter 8](https://link.springer.com/chapter/10.1007/978-3-319-31951-3_8) (2016), pp. 99–106: minimum bipancyclicity; the full chapter was inaccessible to the source audit, so priority remains unresolved.
- Khodkar, Peterson, Wahl and Walsh, [*Uniquely bipancyclic graphs on more than 30 vertices*](https://combinatorialpress.com/jcmcc-articles/volume-098/uniquely-bipancyclic-graphs-on-more-than-30-vertices/), JCMCC 98 (2016), 351–374: the different exactly-one-cycle-per-length problem.
- The source audit attributes the four-chord 29-cycle bound to Shi, as cited by Rautenbach–Stella; the present census checks this bound computationally and does not claim priority.

`programs/fetch_papers.py` obtains the two source-audited PDFs and checks their recorded SHA-256. No papers are redistributed.
