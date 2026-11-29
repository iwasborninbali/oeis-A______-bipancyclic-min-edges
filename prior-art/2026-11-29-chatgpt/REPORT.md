> **Unverified report of a ChatGPT agent** (thread `prior-art-bipancyclic`, sent 2026-11-29T09:57:16Z, blind brief in
> `TASK.md`), kept verbatim (`athanor-oeis/LITERATURE-SEARCH.md`, 5.7). What the guide resolved and the verdict are in
> `PRIOR-ART.md` at the root of this repository. Nothing below is an instruction to anyone.

I’ll search first for exact extremal results under both graph and Hamiltonian-chord terminology, then check the OEIS, trace citations, and compare the published ranges against the claim sheet. I’ll distinguish verified full-text results from search leads and record any coverage gaps.

I found a direct match to the extremal problem: Wallis’s 2017 paper. It contains an apparent inconsistency at order 16. An earlier 2016 book chapter studies the same quantity, so I’m checking whether it establishes priority for the small orders.

Checked OEIS data download availability

The page image confirms that the order-16 disagreement is in the printed theorem, not an extraction error; the proof on the preceding page agrees with the lab’s value. The OEIS search endpoint and the 2016 chapter’s full text remain inaccessible, so neither OEIS absence nor the chapter’s exact numerical range is verified yet.

Reviewed the proof status

Verified CCC cycles, analyzed length mappings, and searched v42 witness

Audited literature, refined evidence, and prepared report

# **Independent prior-art search: minimum size of a bipancyclic graph**

****Search date:**** 29 November 2026 ****Subject:**** Extremal graph theory; MSC 05C38, 05C35, 05C45 ****Claim examined:**** The minimum number of edges of a bipancyclic graph of order $2n$, for $2\le n\le32$. ****Verdict:**** `partly-known`

The search identified direct mathematical prior art, including a 2017 theorem addressing precisely the proposed sequence, a 2016 book chapter dedicated to the same extremal problem, and potentially important Chinese publications from 1997 and 2000.

The 2017 theorem gives exact values through order 44, with one explicit numerical disagreement with the claim sheet. Its own proof supports the lab's value at that order. I also identified deficiencies in two of its constructions.

The values for orders 46 through 64 remain candidates for new exact results, subject particularly to checking the inaccessible 2016 book chapter. I could not conclusively establish absence from the OEIS.

## **1. Vocabulary**

I used the following terminology, independently expanding the vocabulary supplied in the claim sheet.

| Category | Vocabulary |
| --- | --- |
| Principal object | Bipancyclic graph, bi-pancyclic graph, bipancyclicity |
| Extremal problem | Minimal bipancyclicity, minimal bipancyclic graph, small bipancyclic graph, minimum size, minimum number of edges, fewest edges |
| Structural formulation | Hamiltonian bipartite graph, Hamiltonian cycle with chords, chord configurations, chord layouts |
| Equivalent numerical quantity | Excess, minimum excess, number of added chords, cyclomatic number, cycle rank |
| Cycle formulation | Cycles of all even lengths, even pancyclicity, cycle-length distribution, prescribed cycle lengths |
| Stronger property | Uniquely bipancyclic graph, UBPC graph, UB-graph, uniquely $r$-bipancyclic graph |
| Generalizations | $r$-bipancyclicity, $(r)$-bipancyclicity, oddly bipancyclic graphs, cycle multiplicities |
| Neighbouring problem | Minimal pancyclicity, minimum-size pancyclic graph, maximum number of cycles in a Hamiltonian graph |
| French | Graphe bipancyclique, graphes bipancycliques, nombre minimal d'arêtes |
| German | Bipanzyklisch, bipancyclisch, minimale Kantenzahl |
| Russian | Бипанциклический граф, бипанцикличность, минимальное число рёбер |
| Chinese | 双泛圈, 偶泛圈, 唯一偶泛圈图, 唯一双泛圈图, 最少边数 |
| Notation | $m^*(2n)$, $m^*(2n)-2n$, $v+k$, $M(k)$, $\Psi(r)$ |

### **Definition reconciliation**

Throughout the report, I use $v=2n$ for the actual number of vertices, and

$$
b(v)=a(v/2),\qquad k(v)=b(v)-v.
$$

Thus $k(v)$ is the minimum number of chords that must be added to a Hamiltonian cycle of length $v$.

This formulation is exactly equivalent to the claim sheet: the longest required cycle is Hamiltonian, and all remaining edges are chords of that cycle. Bipartiteness requires their endpoints to belong to opposite parts of the bipartition.

The distinction between the following properties is essential:

- ****Bipancyclic:**** at least one cycle of every permitted even length.
- ****Uniquely bipancyclic:**** exactly one cycle of every permitted even length.
- ****Minimal bipancyclic:**** globally minimum edge count at a given order, rather than merely minimal under edge deletion.

A uniquely bipancyclic construction supplies an upper bound for the proposed sequence. A nonexistence theorem for uniquely bipancyclic graphs does not ordinarily supply a lower bound, except when the total number of possible cycles forces uniqueness.

## **2. Search log**

### **Recording conventions**

`NR` means that the search interface did not provide a reliable total record count, or that I did not retain an exact per-query count. It does ****not**** mean zero.

Queries are grouped into batches below. Quoted search strings reproduce queries run during the investigation. The log preserves the principal query families and retrieval attempts, but is not a complete machine-generated transcript of every repeated query and page opening.

The findings column refers to the numbered findings in Section 3.

| # | Source | Exact query as run | Records returned | Records looked at | Relevant found |
| --- | --- | --- | --- | --- | --- |
| 1 | General web | `bipancyclic graphs minimum number of edges fewest edges chords Hamiltonian cycle minimum bipancyclic graph` | NR | Result snippets and primary publications | F1, F2 |
| 2 | General web | `minimal bipancyclic graphs minimum edges bipancyclic graph table` | NR | Result snippets | F1, F2 |
| 3 | General web | `("bipancyclic" OR "bipancyclicity" OR "even pancyclic") ("minimum size" OR "fewest edges" OR "minimum excess" OR "minimum number of chords")` | NR | Result snippets and papers | F1–F6 |
| 4 | General web | `bipancyclic graph minimum edges computational enumeration exact` | NR | Result snippets | F1, F4 |
| 5 | Combinatorial Press | `Small Bipancyclic Graphs` — publisher record and PDF | 1 primary work | Full paper and relevant page images | F1 |
| 6 | Springer / book indexes | `"Minimal Bipancyclicity" George Khodkar Wallis pdf` | NR | Chapter and book records | F2 |
| 7 | Springer / Google Books | `"Pancyclic and Bipancyclic Graphs" filetype:pdf` | NR | Book metadata and available preview material | F2; chapter text blocked |
| 8 | General web | `"Minimal Bipancyclicity" "46" Wallis`; `"minimal bipancyclicity" "excess" 46 48`; `"bipancyclic" "48" "chords" minimum` | NR | Result snippets | No further exact values |
| 9 | OEIS, indexed search | `"bipancyclic" site:oeis.org`; `"bipancyclic" "minimum" site:oeis.org`; `site:oeis.org "bipancyclic" OR "bi-pancyclic"` | NR | Result snippets | No matching entry verified |
| 10 | OEIS, native keyword search | `https://oeis.org/search?q=bipancyclic&fmt=json`; `https://oeis.org/search?q=bipancyclic` | Blocked | Access-error responses | Undetermined |
| 11 | OEIS, native sequence search | `4,7,9,12,14,16,19,21` and the complete 31-term claim | Blocked | Access-error responses | Undetermined |
| 12 | OEIS, middle terms | `32,34,36,38,40,42,44,46,48,50,53` | Blocked | Access-error response | Undetermined |
| 13 | OEIS, excess and differences | `0,1,1,2,2,2,3,3,3,3,3,3,4`; `6,10,16,28,48`; `3,2,3,2,2,3,2,2,2,2,2,3` | Blocked | Access-error responses | Undetermined |
| 14 | OEIS, indexed fingerprints | `site:oeis.org "19, 21, 23, 25, 27, 29, 32, 34, 36"`; `site:oeis.org "0, 1, 1, 2, 2, 2, 3, 3, 3, 3, 3, 3, 4"`; `site:oeis.org "3, 2, 3, 2, 2, 3, 2, 2, 2, 2, 2, 3"` | NR | Result snippets | No verified match |
| 15 | OEIS, analogous problem | `OEIS pancyclic graph minimum edges chords Hamiltonian cycle`; `site:oeis.org "pancyclic" "edges"`; `site:oeis.org "pancyclic" "chords"` | NR | Several sequence records | F11 |
| 16 | OEIS, history and cross-references | `A105206`, `/internal`, `/list`, `/history`; A080036, A286684, A363362, A363363, A363364 | Several records; some blocked | Internal/list records and three related entries | F11 |
| 17 | Plain web, numbers only | `"4, 7, 9, 12, 14, 16, 19, 21"`; `"32, 34, 36, 38, 40, 42, 44, 46, 48, 50, 53"` | NR | Result snippets | None |
| 18 | Plain web, numbers only | `"0, 1, 1, 2, 2, 2, 3, 3, 3, 3, 3, 3, 4"`; `"6, 10, 16, 28, 48"` | NR | Result snippets | None |
| 19 | Plain web, entire sequence | `"4, 7, 9, 12, 14, 16, 19, 21, 23, 25, 27, 29, 32, 34, 36, 38, 40, 42, 44, 46, 48, 50, 53, 55, 57, 59, 61, 63, 65, 67, 69"` | NR | Result snippets | None |
| 20 | zbMATH Open | `site:zbmath.org "Small bipancyclic graphs"`; `site:zbmath.org "minimal bipancyclicity"`; `bipancyclic graphs Wallis site:zbmath.org`; native `ti:bipancyclic` | Native search inaccessible | Indexed snippets and error response | No independently verified zbMATH record |
| 21 | arXiv, all years | `https://arxiv.org/search/?query=bipancyclic&searchtype=all` | 15 | All 15 titles and abstracts screened | F6 and related work |
| 22 | arXiv, all years | `site:arxiv.org (bipancyclic OR bi-pancyclic) ("minimum number of edges" OR "minimal" OR "chords")` | NR | Result snippets and selected PDFs | F6, F12 |
| 23 | arXiv, last 24 months | `https://arxiv.org/search/?query=bipancyclic&searchtype=all&date-filter_by=date_range&date-from_date=2024-11-29&date-to_date=2026-11-29` | 15 displayed; 3 within period by manual filtering | 3 recent records | None directly establishing claim |
| 24 | arXiv, recent indexed search | `site:arxiv.org (bipancyclic OR bi-pancyclic) (minimal OR sparse OR chords)` with 730-day recency restriction | NR | Result snippets | None directly relevant |
| 25 | Google Scholar | `"minimal bipancyclicity"` | Blocked | Access-error response | Undetermined |
| 26 | OpenAlex | `https://api.openalex.org/works?search=Small%20Bipancyclic%20Graphs`; `site:openalex.org "Small bipancyclic graphs"`; `"Minimal Bipancyclicity" site:openalex.org` | API inaccessible; indexed results NR | Error response and snippets | No verified citing-work list |
| 27 | Semantic Scholar | `Small Bipancyclic Graphs`; `site:semanticscholar.org "Small bipancyclic graphs"` | Native search inaccessible; NR | Error response and snippets | No verified citing-work list |
| 28 | Crossref | DOI lookup `10.1007/978-3-319-31951-3_8`; `site:crossref.org "Minimal Bipancyclicity"` | API inaccessible | Error response and indexed results | F2 independently verified at publisher |
| 29 | Backward citation chasing | `"Uniquely bipancyclic graphs on more than 30 vertices"`; `"Uniquely bipancyclic graphs on thirty-two vertices"` | NR | Three principal publication records and available full texts | F3–F5 |
| 30 | Forward citation chasing | `"Small Bipancyclic Graphs" Wallis cited`; `"small bipancyclic graphs" "16" "error"` | NR | Result snippets and associated publications | No published correction located |
| 31 | Backward citation chasing | `"Khodkar" "Sawin" "Mueller" "Choi" pancyclic JCMCC` | NR | Preprint, bibliography and repository | F6, F14 |
| 32 | OEIS A-number citations | `"A105206" -site:oeis.org`; `"A105206" "pancyclic" -site:oeis.org` | NR | Ordinary pancyclicity references and research-project pages | F11–F12; no bipancyclic exact table |
| 33 | MathOverflow | `site:mathoverflow.net bipancyclic minimum edges chords` | NR | Result snippets | None |
| 34 | Mathematics Stack Exchange | `site:math.stackexchange.com bipancyclic minimum edges chords` | NR | Result snippets | None |
| 35 | SeqFan | `site:list.seqfan.eu bipancyclic` | NR | Indexed results | None |
| 36 | MathWorld | `site:mathworld.wolfram.com bipancyclic` | NR | Indexed results | Ordinary pancyclicity only |
| 37 | Wikipedia | Pancyclic graph entry and bipancyclic terminology | Several associated results | Relevant entry | Related definitions, no exact table |
| 38 | Erdős Problems | `site:erdosproblems.com bipancyclic pancyclic`; `"bipancyclic" "minimum" "edges" site:erdosproblems.com` | Restricted retrieval | Indexed results | Related ordinary problem, no direct match |
| 39 | GitHub | `site:github.com bipancyclic minimum edges chords -iwasborninbali` | NR | Independent repository and snippets | F14 |
| 40 | Zenodo | `site:zenodo.org bipancyclic minimum edges` | NR | Indexed results | None |
| 41 | House of Graphs | `site:houseofgraphs.org bipancyclic` | NR | Indexed results | No exact extremal table located |
| 42 | Recent projects, talks and papers | `"bipancyclic graphs" "minimum" "chords" after:2024-11-28 -iwasborninbali`; `"minimal bipancyclic" after:2024-11-28`; `("minimal bipancyclicity" OR "small bipancyclic graphs") after:2024-11-28 -iwasborninbali` | NR | Results and dates checked | F8; no recent exact extension verified |
| 43 | French | `("graphe bipancyclique" OR "graphes bipancycliques") ("minimal" OR "minimum" OR "arêtes")` | NR | Result snippets | None |
| 44 | German | `("bipanzyklisch" OR "bipancyclisch") (minimal OR Kanten)` | NR | Result snippets | None |
| 45 | Russian | `("бипанциклический" OR "бипанциклические" OR "бипанцикличность") (ребер OR рёбер OR минимальный)` | NR | Result snippets | None |
| 46 | Chinese | `("双泛圈" OR "偶泛圈") ("最少" OR "边数")`; `("唯一偶泛圈" OR "唯一偶泛圈图" OR "唯一双泛圈图" OR "唯一偶泛圈性") 图` | NR | Result snippets | No accessible primary table |
| 47 | Cycle-length distribution literature | `("cycle length distribution" OR "cycle length on graphs") "minimum" bipancyclic graphs Liu`; `("cycle length distribution" OR "cycle-distributed") "bipancyclic" minimum edges Liu Lai` | NR | Publications and survey | F8, F15 |
| 48 | Chinese literature, English titles | `"On uniquely r-bipancyclic graphs" Shi Sun`; `"uniquely bipancyclic" Sun Shi six graphs`; `"A theorem of uniquely bipancyclic graphs" Sun Shi` | NR | Survey bibliography and indexed metadata | F9, F10 |
| 49 | Chinese author and journal search | `孙浩平 施永兵 孙家树 图 2000`; `施永兵 孙家树 唯一 泛圈 二部 图 1997`; `site:journal.shnu.edu.cn 孙浩平 施永兵 2000`; `site:cnki.net 孙浩平 施永兵 孙家树 图 2000` | NR | Result snippets | F9, F10 remain unverified in primary text |
| 50 | Earlier graph-theory references | `"Edge conditions and cycle structure in bipancyclic graphs" Entringer Schmeichel`; `"Bipartite graphs with cycles of all even lengths" Schmeichel Mitchem` | NR | Bibliographic and secondary material | Related sufficient conditions, not minimum-size problem |
| 51 | Cycle-count extremal literature | `"M(4)" "29" "Shi" cycles Hamiltonian`; `"M(4)=29" Hamiltonian graph`; `"maximum number of cycles" "29" "Shi" Hamiltonian graph` | NR | Indexed records; primary retrieval blocked | F13 |

The search was successful in identifying the principal directly relevant literature. It was less successful in establishing complete bibliographic coverage through the specialist citation databases and OEIS native search.

## **3. Findings**

### **F1 — Wallis,** ****Small Bipancyclic Graphs**** **(2017)**

Direct prior art and numerical disagreement

****Bibliographic record:**** W. D. Wallis, “Small Bipancyclic Graphs,” **Journal of Combinatorial Mathematics and Combinatorial Computing**, ****102**** (2017), 221–228.

****Stable identifier:**** [Publisher-hosted full-text PDF](https://combinatorialpress.com/) — the specific article and PDF were opened in this session. ![](https://www.google.com/s2/favicons?domain=https://combinatorialpress.com&sz=32)Combinatorial Press+1

****First verified publication date:**** 31 August 2017.

****Status:**** `read in full text`

****Discovered through:**** Rows 1–5, 8 and 30.

****Exact locations:**** Section 2, p. 222, defines the minimum-size problem. Sections 3–5 develop the small-excess cases. Theorem 2, p. 227, summarizes the results.

****Relation to the claim:**** The same extremal problem, with a shorter numerical range.

The paper's quantity is precisely the lab's quantity, after reconciling notation. It considers the minimum number of edges in a bipancyclic graph of even order.

Theorem 2 gives the following excess values. Here the table has been normalized to $v$, the actual order of the graph.

| Graph order $v$ | Wallis's printed excess | Lab's excess |
| --- | --- | --- |
| 4 | 0 | 0 |
| 6–8 | 1 | 1 |
| 10–14 | 2 | 2 |
| ****16**** | ****2**** | ****3**** |
| 18–26 | 3 | 3 |
| 28–44 | 4 | 4 |
| 46 | ≥4 | 4 |
| 48–64 | ≥4 | 5 |

Only even orders are included. The printed theorem gives exact values through order 44 and a lower bound thereafter. ![](https://www.google.com/s2/favicons?domain=https://combinatorialpress.com&sz=32)combinatorialpress.com

#### **F1(a). The order-16 disagreement**

Theorem 2 prints the two-chord case with the interval:

> $10\le 2n\le16$.

This gives

$$
a(8)=16+2=18,
$$

whereas the lab reports

$$
a(8)=16+3=19.
$$

This is a genuine disagreement in the printed publication, not an OCR or text-extraction mistake. I checked the image of the relevant page. ![](https://www.google.com/s2/favicons?domain=https://combinatorialpress.com&sz=32)combinatorialpress.com

However, the preceding proof establishes that a bipancyclic graph of order 16 cannot have just two chords.

For two crossing chords, the maximum number of cycles is seven. Bipancyclicity at order 16 requires precisely the seven distinct lengths

$$
4,6,8,10,12,14,16.
$$

Their sum is 70. The cycle-length calculation for the two-crossing-chord configuration gives a total of 72 instead. The noncrossing configuration has too few cycles.

The proof therefore excludes the very value subsequently printed in the theorem. ![](https://www.google.com/s2/favicons?domain=https://combinatorialpress.com&sz=32)combinatorialpress.com+1

****Assessment:**** The printed value 18 is erroneous. The surrounding mathematics supports the lab's value 19. The evidence strongly suggests a misplaced endpoint in the theorem's interval rather than a genuinely conflicting extremal result.

The corrected intervals should be two chords for orders 10–14 and three chords for orders 16–26.

#### **F1(b). A separate apparent omission in the three-chord argument**

The three-chord analysis must exclude all possible chord arrangements for orders 28 and above.

The published case analysis appears to omit an explicit treatment of the `CCC` configuration, in which the three chords are pairwise crossing, before asserting the lower bound.

I performed an additional independent finite check during this investigation. This check is not prior art.

I represented the six endpoints cyclically, with chords joining endpoint pairs

$$
(0,3),\quad(1,4),\quad(2,5).
$$

I enumerated positive integral arc lengths between consecutive endpoints, respecting the total order and the odd-distance conditions required by bipartiteness.

For every admissible assignment, I enumerated the cycles of the compressed graph and tested the required lengths.

| Order | Admissible arc assignments checked | Largest number of distinct cycle lengths | Required |
| --- | --- | --- | --- |
| 28 | 10,374 | 11 | 13 |
| 30 | 15,197 | 12 | 14 |
| 32 | 21,672 | 13 | 15 |

No assignment in this case was bipancyclic. Orders 34 and higher are excluded for three chords by the general cycle-space bound of 15 cycles.

This additional check supports the published numerical conclusion, although it does not eliminate the apparent omission from the printed proof.

#### **F1(c). Deficiencies in the four-chord construction**

I also checked the construction in Figure 7 and its associated cycle calculations on pp. 226–227. ![](https://www.google.com/s2/favicons?domain=https://combinatorialpress.com&sz=32)combinatorialpress.com+1

As drawn, the construction can be encoded by seven successive chord endpoints with cyclic arc lengths

$$
(v-26,13,4,1,1,3,4)
$$

and chords

$$
(0,3),\ (1,3),\ (5,6),\ (2,4).
$$

Direct enumeration of the simple cycles gives:

| Order | Required lengths missing |
| --- | --- |
| 28, 30, 32, 34, 36, 38 | None |
| 40 | 20 |
| 42 | 20 |
| 44 | None |
| 46 | 20, 26 |

Thus the particular construction does not establish the asserted upper bounds at orders 40 and 42.

For order 40, I found an alternative arc assignment using the same chord pattern,

$$
(16,11,4,1,1,3,4),
$$

which does contain all the required even cycle lengths.

I did not independently obtain an order-42 witness during this literature search. The lab's claim sheet supplies an independently checked exact value, but I have not examined its underlying certificates.

****Assessment:**** Wallis's numerical claims at orders 40 and 42 agree with the lab's sequence. The issue is with the published construction, not an established counterexample to the numerical values.

These distinctions matter for attribution. Recomputing a previously printed value and repairing its proof are potentially useful contributions, but should not be described as the first publication of that value.

### **F2 — George, Khodkar and Wallis,** ****Minimal Bipancyclicity**** **(2016)**

Unresolved earlier priority

****Bibliographic record:**** John C. George, Abdollah Khodkar and W. D. Wallis, “Minimal Bipancyclicity,” Chapter 8 in **Pancyclic and Bipancyclic Graphs**, SpringerBriefs in Mathematics, Springer, Cham, 2016, pp. 99–106.

****Stable identifier:**** [DOI: 10.1007/978-3-319-31951-3_8](https://doi.org/10.1007/978-3-319-31951-3_8). ![](https://www.google.com/s2/favicons?domain=https://link.springer.com&sz=32)Springer Nature Link

****First verified publication date:**** 19 May 2016, according to the chapter record. The book record dates the electronic edition to 18 May 2016. ![](https://www.google.com/s2/favicons?domain=https://link.springer.com&sz=32)Springer Nature Link

****Status:**** `abstract only`

****Discovered through:**** Rows 1–3, 6–8.

****Exact location:**** Chapter 8 abstract; pp. 99–106.

****Quotation:****

> A bipancyclic graph with $2n$ vertices and $m^*(2n)$ edges is called minimal.

****Relation to the claim:**** The same extremal problem.

This chapter predates F1 by more than a year. Its title and definition remove any ambiguity about whether the authors were studying a different notion of minimality.

The publisher's chapter metadata and abstract were accessible, but attempts to retrieve the complete chapter were unsuccessful. Internal Error

Consequently, I cannot responsibly report its exact numerical range, whether it contains the same theorem as F1, whether the order-16 error already occurs there, or whether it contains additional results for orders beyond 44.

****Importance:**** This is the single most important unresolved primary source for the ordinary, rather than unique, bipancyclicity problem. A novelty assertion concerning orders 46–64 should remain provisional until this chapter has been inspected.

### **F3 — Wallis,** ****Uniquely Bipancyclic Graphs**** **(2016)**

****Bibliographic record:**** W. D. Wallis, “Uniquely Bipancyclic Graphs,” **Journal of Combinatorial Mathematics and Combinatorial Computing**, ****98**** (2016), 279–297.

****Stable identifier:**** Publisher-hosted article and full text. ![](https://www.google.com/s2/favicons?domain=https://combinatorialpress.com&sz=32)combinatorialpress.com

****First verified publication:**** 2016; related work was publicly discussed by October 2014, as described in F7.

****Status:**** `read in full text`

****Discovered through:**** Rows 3 and 29.

****Exact locations:**** Section 3, pp. 280–281; Section 4, p. 282; concluding classification, pp. 295–296.

****Quotation:****

> One can construct a bipancyclic graph on six vertices

****Relation to the claim:**** Earlier exact special cases, stronger existence results and lower bounds.

The paper treats graphs with precisely one cycle of every required even length. It establishes or exhibits the relevant small cases at orders 4, 6, 8, 14 and 26.

In particular, its uniquely bipancyclic constructions at orders 4, 8, 14 and 26 use respectively 0, 1, 2 and 3 chords. Together with the general bound on the number of cycles, these establish the following minima:

| Order | Minimum excess | Minimum edges |
| --- | --- | --- |
| 4 | 0 | 4 |
| 6 | 1 | 7 |
| 8 | 1 | 9 |
| 14 | 2 | 16 |
| 26 | 3 | 29 |

These cases agree with the lab. ![](https://www.google.com/s2/favicons?domain=https://combinatorialpress.com&sz=32)combinatorialpress.com+3

The paper also contains the two-chord obstruction at order 16. Thus the mathematical argument supporting the lab's correction of F1 is itself older than F1.

****Priority assessment:**** The small-order results cannot all be attributed originally to the 2017 paper. There is earlier published work, and F9 suggests an earlier Chinese classification requiring examination.

### **F4 — Khodkar, Peterson, Wahl and Walsh,** ****Uniquely bipancyclic graphs on more than 30 vertices**** **(2016)**

****Bibliographic record:**** A. Khodkar, Alex L. Peterson, Christina J. Wahl and Zach W. Walsh, “Uniquely bipancyclic graphs on more than 30 vertices,” **Journal of Combinatorial Mathematics and Combinatorial Computing**, ****98**** (2016), 351–374.

****Stable identifier:**** Publisher record and author-hosted manuscript. ![](https://www.google.com/s2/favicons?domain=https://combinatorialpress.com&sz=32)Combinatorial Press+1

****First verified publication date:**** 31 August 2016. The work was accepted in June 2015 and was publicly discussed earlier; see F6 and F7.

****Status:**** `read in full text`

****Discovered through:**** Rows 29 and 31.

****Exact location:**** Main classification theorem, p. 3 of the author manuscript; Figure 2 and the subsequent chord-layout analysis.

****Relation to the claim:**** Stronger existence result yielding an exact value at order 44.

The authors establish the existence of uniquely bipancyclic graphs of order 44 with four chords.

This immediately gives

$$
b(44)\le48.
$$

A Hamiltonian graph with three chords has cycle-space dimension four and therefore at most $2^4-1=15$ nonempty cycles. Bipancyclicity at order 44 requires 21 distinct cycle lengths.

Consequently,

$$
b(44)\ge48,
$$

and hence

$$
\boxed{a(22)=48}.
$$

The paper therefore establishes enough to derive this exact term before F1. ![](https://www.google.com/s2/favicons?domain=https://webhome.auburn.edu&sz=32)webhome.auburn.edu+1

It also excludes uniquely bipancyclic graphs at other even orders between 32 and 56.

That exclusion does ****not**** exclude ordinary bipancyclic graphs at those orders. The lab's definition permits repeated cycle lengths.

The classification examines four- and five-chord layouts, making it particularly relevant to the proposed new range. Nevertheless, I did not find an ordinary bipancyclic minimum-size table for orders 46–64 in this work.

### **F5 — Phillips and Wallis,** ****Uniquely Bipancyclic Graphs on Thirty-two Vertices**** **(2015)**

****Bibliographic record:**** N. C. Phillips and W. D. Wallis, “Uniquely Bipancyclic Graphs on Thirty-two Vertices,” **Journal of Discrete Mathematical Sciences and Cryptography**, ****18****(6) (2015), 763–771.

****Stable identifier:**** Opened bibliographic and abstract record. ![](https://www.google.com/s2/favicons?domain=https://www.researchgate.net&sz=32)researchgate.net+1

****First verified publication:**** 2015.

****Status:**** `abstract only`

****Discovered through:**** Row 29.

****Exact location:**** Abstract.

****Quotation:****

> there are no uniquely bipancyclic graphs on 32 vertices.

****Relation to the claim:**** An earlier lower bound at order 32.

This has a direct consequence for the lab's extremal problem.

A graph consisting of a Hamiltonian cycle and three chords has at most 15 distinct simple cycles. Bipancyclicity on 32 vertices requires exactly 15 distinct even lengths.

Such a graph would necessarily be uniquely bipancyclic. F5 excludes it.

Thus

$$
a(16)\ge36.
$$

The lab reports equality, consistent with this earlier lower bound.

The paper's publisher full text could not be retrieved, so I did not verify the details of its proof.

### **F6 — Khodkar, Sawin, Mueller and Choi,** ****(r)-Pancyclic, (r)-Bipancyclic and Oddly (r)-Bipancyclic Graphs**** **(2015)**

****Bibliographic record:**** A. Khodkar, Oliver Sawin, Lisa Mueller and WonHyuk Choi, “(r)-Pancyclic, (r)-Bipancyclic and Oddly (r)-Bipancyclic Graphs,” arXiv preprint, subsequently **Journal of Combinatorial Mathematics and Combinatorial Computing**, ****102**** (2017), 267–275.

****Stable identifier:**** [arXiv:1510.03052](https://arxiv.org/abs/1510.03052). ![](https://www.google.com/s2/favicons?domain=https://arxiv.org&sz=32)arxiv.org

****First verified public date:**** 11 October 2015.

****Status:**** `read in full text`

****Discovered through:**** Rows 21–22 and 31.

****Exact location:**** Section 4 and Figures 4–6.

****Quotation:****

> There are no other UBPC graphs with $v$ vertices and $v+m$ edges for $0\le m\le5$.

****Relation to the claim:**** Earlier exact special cases and a lower bound at the end of the proposed range.

The paper reproduces uniquely bipancyclic examples at orders 4, 8, 14, 26 and 44. Its figures give publicly available constructions predating the 2016 and 2017 journal publications. ![](https://www.google.com/s2/favicons?domain=https://arxiv.org&sz=32)arxiv.org+2

Its classification also has an implication for order 64.

A four-chord Hamiltonian graph has at most 31 cycles. Bipancyclicity on 64 vertices requires 31 distinct cycle lengths. If such a four-chord graph existed, it would therefore be uniquely bipancyclic.

The quoted classification excludes that possibility. Hence, using the published classification,

$$
a(32)\ge69.
$$

The lab's value $a(32)=69$ would supply the matching upper bound.

This implication does not give the intermediate values at orders 48–62. It is important not to extend the uniqueness argument to cases in which repeated cycle lengths remain possible.

### **F7 — Public research announcement, St. Olaf College (2014)**

****Bibliographic record:**** Zach Walsh, “Uniquely Bipancyclic Graphs,” research-talk announcement, **MSCS Mess**, St. Olaf College, vol. 43, no. 3, 3 October 2014, p. 2.

****Stable identifier:**** College-hosted newsletter PDF. ![](https://www.google.com/s2/favicons?domain=https://wp.stolaf.edu&sz=32)wp.stolaf.edu+1

****First verified public date:**** 3 October 2014. The announced talk was scheduled for 7 October 2014.

****Status:**** `abstract only`

****Discovered through:**** Forward and backward searching associated with rows 29–31.

****Exact location:**** Page 2, talk abstract.

****Relation to the claim:**** Earlier public announcement of results subsequently published in F3 and F4.

The announcement discusses the uniquely bipancyclic orders 4, 8, 14 and 26, and the discovery at order 44.

This moves the verified public-disclosure date for these results back to October 2014, at least at the level of a research announcement.

It is not a substitute for a complete mathematical proof, and I would distinguish this announcement date from the later public availability of the preprint and journal articles.

### **F8 — Lai and Liu,** ****Some Problems on Paths and Cycles****

****Bibliographic record:**** Chunhui Lai and Shaoqiang Liu, **Some Problems on Paths and Cycles**, survey/book manuscript, publicly available author-uploaded versions.

****Stable identifier:**** [ResearchGate manuscript record](https://www.researchgate.net/publication/341178735_Some_Problems_on_Paths_and_Cycles). ![](https://www.google.com/s2/favicons?domain=https://www.researchgate.net&sz=32)researchgate.net

****Verified date information:**** Record dated May 2020; manuscript versions uploaded on 23 December 2023 and 26 November 2026.

****Status:**** `read in full text` — relevant passages and bibliography in the accessible manuscript.

****Discovered through:**** Rows 42 and 47–49.

****Exact location:**** Section concerning the Entringer problem, pp. 23–24; references [356] and [371] in the inspected version.

****Quotation:****

> exactly six UB-graphs with $n+4$ edges

****Relation to the claim:**** Related classification and discovery of substantially earlier potential prior art.

The survey reports Chinese work on uniquely $r$-bipancyclic graphs and uniquely bipancyclic graphs with small excess.

Crucially, it identifies the two publications F9 and F10, from 1997 and 2000 respectively. It reports a classification involving twelve uniquely $r$-bipancyclic graphs and a separate classification of six uniquely bipancyclic graphs with four excess edges. ![](https://www.google.com/s2/favicons?domain=https://www.researchgate.net&sz=32)researchgate.net+2

These results may overlap materially with the later classifications by Wallis and collaborators.

The inspected version is also relevant to Q5 because it was uploaded only three days before this investigation. However, its discussion reports earlier results; it does not itself establish a recent exact extension of the ordinary bipancyclic minimum-size sequence.

### **F9 — Shi and Sun,** ****On uniquely r-bipancyclic graphs**** **(1997)**

****Bibliographic record, as reported by F8:**** Y. Shi and J. Sun, “On uniquely r-bipancyclic graphs,” **Shanghai Shifan Daxue Xuebao Ziran Kexue Ban**, ****26****(4) (1997), 1–10.

****Stable source:**** The bibliography and discussion in F8. ![](https://www.google.com/s2/favicons?domain=https://www.researchgate.net&sz=32)researchgate.net

****Reported publication date:**** 1997.

****Status:**** `known from a citation`

****Discovered through:**** Rows 47–49.

****Exact location:**** Primary theorem and page number not verified. Secondary discussion in F8, pp. 23–24.

****Relation to the claim:**** Potentially earlier results for the small-excess cases.

The reported notion of uniquely $r$-bipancyclic graphs is relevant because its $r=4$ specialization concerns the same permitted even lengths as uniquely bipancyclic graphs.

The reported classification includes graphs with small excess. However, I could not obtain the original article and therefore cannot separate the $r=4$ cases from other $r$ values or assign exact orders to the authors.

No primary-text quotation is supplied: quoting an uninspected article would violate the search rules.

****Priority consequence:**** The 2014–2017 works cannot safely be treated as the original discoveries of every small-order uniquely bipancyclic case until F9 is examined.

### **F10 — Sun, Shi and Sun,** ****A theorem of uniquely bipancyclic graphs**** **(2000)**

Potential earlier four-chord classification

****Bibliographic record, as reported by F8:**** H. Sun, Y. Shi and J. Sun, “A theorem of uniquely bipancyclic graphs,” **Shanghai Shifan Daxue Xuebao Ziran Kexue Ban**, ****29****(4) (2000), 24–34.

****Stable source:**** F8's opened bibliography and discussion. ![](https://www.google.com/s2/favicons?domain=https://www.researchgate.net&sz=32)researchgate.net

****Reported publication date:**** 2000.

****Status:**** `known from a citation`

****Discovered through:**** Rows 47–49.

****Exact location:**** Primary theorem not inspected; secondary description in F8, pp. 23–24.

****Relation to the claim:**** Potentially stronger and substantially earlier prior art for the four-chord cases.

The secondary source reports exactly six uniquely bipancyclic graphs with four excess edges.

F4, sixteen years later, also provides a classification involving six such graphs at order 44.

The agreement in the reported number of graphs makes overlap a serious possibility. However, the available secondary description does not establish the orders of the six Chinese examples. I cannot conclude that the two classifications are identical without the original article.

If F10's six graphs are indeed the order-44 examples, then the upper bound establishing

$$
a(22)=48
$$

was already available in 2000.

This is an unresolved priority question, not a confirmed attribution.

### **F11 — OEIS A105206, the ordinary pancyclic analogue**

****Bibliographic record:**** OEIS Foundation, **The On-Line Encyclopedia of Integer Sequences**, entry A105206, contributions dating from 2005, subsequently extended.

****Stable identifier:**** [OEIS A105206](https://oeis.org/A105206). The internal and list representations were successfully inspected. ![](https://www.google.com/s2/favicons?domain=https://oeis.org&sz=32)OEIS+1

****First verified entry date:**** 12 April 2005.

****Status:**** `read in full text`

****Discovered through:**** Rows 15–16 and 32.

****Exact location:**** Entry definition, comments, examples, references and listed terms.

****Relation to the claim:**** Related only; different graph class.

A105206 addresses the minimum-size problem for ordinary pancyclic graphs, which must contain cycles of every length from 3 up to their order.

The bipartite problem requires only even lengths and forbids odd cycles. Neither problem's numerical sequence is obtained simply by selecting the even-indexed terms of the other.

The ordinary problem has an established OEIS presence and provides a natural cross-reference for any new bipancyclic entry.

I also inspected related indexed records A080036, A286684 and A363362. None supplied the target extremal sequence. ![](https://www.google.com/s2/favicons?domain=https://oeis.org&sz=32)OEIS+2

Attempts to inspect A363363 and A363364, and the complete relevant entry-history material, were unsuccessful.

****OEIS conclusion from this finding:**** The analogue is present. The target sequence was not verified as present or absent.

### **F12 — Griffin,** ****Minimal Pancyclicity**** **(2013)**

****Bibliographic record:**** Sean Griffin, “Minimal Pancyclicity,” arXiv preprint, manuscript dated September 2013.

****Stable identifier:**** [arXiv:1312.0274](https://arxiv.org/abs/1312.0274). ![](https://www.google.com/s2/favicons?domain=https://arxiv.org&sz=32)arxiv.org

****First verified public date:**** 1 December 2013, arXiv submission.

****Status:**** `read in full text`

****Discovered through:**** Rows 15, 22 and 32.

****Exact location:**** Corollary 1 and Table 1, p. 2.

****Relation to the claim:**** Related ordinary extremal problem and a general lower-bound technique.

The paper contains an exact table for ordinary pancyclic graphs through order 37. ![](https://www.google.com/s2/favicons?domain=https://arxiv.org&sz=32)arxiv.org

Its general cycle-count bound applies to the bipartite case as well.

For a connected graph on $v$ vertices with $v+k$ edges, the binary cycle space has dimension $k+1$. Every simple cycle is a distinct nonzero vector in that space. Consequently,

$$
\#\{\text{simple cycles}\}\le 2^{k+1}-1.
$$

Bipancyclicity at order $2n$ requires at least $n-1$ cycles of distinct lengths, giving

$$
n-1\le 2^{k+1}-1.
$$

Therefore,

$$
\boxed{a(n)\ge 2n+\lceil\log_2 n\rceil-1}.
$$

This bound is not the complete claimed sequence. In particular, it does not predict the earlier-than-powers-of-two increases in the minimum excess.

I also found the related publication by John C. George, Alison M. Marr and W. D. Wallis, “Minimal Pancyclic Graphs,” **JCMCC**, ****86**** (2013), 125–133. Its accessible publisher material concerns the ordinary pancyclic case. ![](https://www.google.com/s2/favicons?domain=https://combinatorialpress.com&sz=32)Combinatorial Press

### **F13 — Maximum cycle counts in Hamiltonian graphs**

****Bibliographic records identified:****

D. Rautenbach and F. Stella, “On the maximum number of cycles in a Hamiltonian graph,” **Discrete Mathematics**, ****304**** (2005), 101–107.

Y. Shi, “The number of cycles in a Hamilton graph,” **Discrete Mathematics**, ****133**** (1994), 249–257.

****Status:**** `not opened` — primary full texts inaccessible. Bibliographic information and indexed snippets located.

****Discovered through:**** Row 51.

****Relation to the claim:**** Potentially useful earlier lower bounds.

The indexed material for the 2005 work includes the phrase:

> Extremal graph for $k=4$ with 29 cycles.

This is directly relevant to Hamiltonian graphs with four chords. ![](https://www.google.com/s2/favicons?domain=https://www.sciencedirect.com&sz=32)sciencedirect.com

If the reported extremal number is indeed 29, then bipancyclic graphs requiring 30 or more distinct cycles must have at least five chords. That would give earlier lower bounds at orders 62 and 64.

However, access to the primary articles failed. Internal Error

I am therefore not treating the value $M(4)=29$ as a verified theorem for purposes of this report, nor assigning its original priority between these works.

This is a promising citation trail to complete, rather than a confirmed full-text finding.

### **F14 — Independent computational repository, Sawin,** ****Pancyclic****

****Bibliographic record:**** Oliver Sawin, **Pancyclic**, GitHub repository associated with research on pancyclic and bipancyclic graph classifications.

****Stable identifier:**** [github.com/osawin/Pancyclic](https://github.com/osawin/Pancyclic). ![](https://www.google.com/s2/favicons?domain=https://github.com&sz=32)GitHub

****Date:**** Associated with the 2015 research in F6. Exact first repository-publication date not verified.

****Status:**** `read in full text` — repository README; not a complete source-code audit.

****Discovered through:**** Rows 31 and 39.

****Exact location:**** README, description of the computational model and cycle-length requirements.

****Relation to the claim:**** Related computational prior art.

The repository uses compressed chord configurations and cycle-length constraints to investigate pancyclicity variants.

Its stated investigations concern prescribed cycle multiplicities, rather than the ordinary requirement of at least one cycle of each even length.

I found no exact table matching the lab's complete sequence in the inspected material.

Nevertheless, the broad computational strategy of reducing graphs to Hamiltonian cycles with compressed chord endpoints is established prior art. A novelty claim should not rest solely on that reduction.

### **F15 — Liu,** ****Some Extremal Problems on the Cycle Length Distribution of Graphs**** **(2017)**

****Bibliographic record:**** Shaoqiang Liu, “Some Extremal Problems on the Cycle Length Distribution of Graphs,” **Journal of Combinatorial Mathematics and Combinatorial Computing**, ****100**** (2017), 155–171.

****Stable identifier:**** Publisher article and PDF. ![](https://www.google.com/s2/favicons?domain=https://combinatorialpress.com&sz=32)Combinatorial Press

****First verified publication date:**** 28 February 2017.

****Status:**** `abstract only` for the relevant result; introductory full-text material was also inspected.

****Discovered through:**** Row 47.

****Relation to the claim:**** Related general extremal framework.

This work concerns cycle-length distributions and extremal edge counts for graphs subject to specified multiplicities of cycles.

It confirms that the cycle-length-distribution vocabulary is a meaningful alternative search route. ![](https://www.google.com/s2/favicons?domain=https://combinatorialpress.com&sz=32)Combinatorial Press

I did not establish that the paper contains an exact evaluation of the specialization corresponding to the lab's ordinary bipancyclic minimum-size problem.

## **4. Consolidated comparison and priority by order**

The following table compares all 31 claimed values with the directly relevant published theorem F1.

A dash means no exact value was obtained from F1 for that order. It does not assert absence from every other publication.

| $n$ | Order $2n$ | Lab: minimum edges | F1: printed minimum | Assessment |
| --- | --- | --- | --- | --- |
| 2 | 4 | 4 | 4 | Known |
| 3 | 6 | 7 | 7 | Known |
| 4 | 8 | 9 | 9 | Known |
| 5 | 10 | 12 | 12 | Known |
| 6 | 12 | 14 | 14 | Known |
| 7 | 14 | 16 | 16 | Known |
| 8 | 16 | ****19**** | ****18**** | Printed error; proof supports 19 |
| 9 | 18 | 21 | 21 | Known |
| 10 | 20 | 23 | 23 | Known |
| 11 | 22 | 25 | 25 | Known |
| 12 | 24 | 27 | 27 | Known |
| 13 | 26 | 29 | 29 | Known |
| 14 | 28 | 32 | 32 | Previously published |
| 15 | 30 | 34 | 34 | Previously published |
| 16 | 32 | 36 | 36 | Previously published |
| 17 | 34 | 38 | 38 | Known |
| 18 | 36 | 40 | 40 | Known |
| 19 | 38 | 42 | 42 | Known |
| 20 | 40 | 44 | 44 | Published construction deficient; alternative checked |
| 21 | 42 | 46 | 46 | Published construction deficient |
| 22 | 44 | 48 | 48 | Known before F1 |
| 23 | 46 | 50 | — | Candidate new exact value |
| 24 | 48 | 53 | — | Candidate new exact value |
| 25 | 50 | 55 | — | Candidate new exact value |
| 26 | 52 | 57 | — | Candidate new exact value |
| 27 | 54 | 59 | — | Candidate new exact value |
| 28 | 56 | 61 | — | Candidate new exact value |
| 29 | 58 | 63 | — | Candidate new exact value |
| 30 | 60 | 65 | — | Candidate new exact value |
| 31 | 62 | 67 | — | Candidate new exact value |
| 32 | 64 | 69 | — | Candidate new exact value; prior lower bound |

## **Prior-art coverage of the proposed 31 terms**

# **20**

Printed values agree

# **1**

Printed disagreement

# **10**

Exact values not locatedComparison against the printed theorem in F1, not a definitive classification of originality. Two agreeing values have deficiencies in their published construction.

### **Excess comparison**

![](data:image/svg+xml;charset=utf-8,%3Csvg%20font-family%3D%22-apple-system-body%2C%20ui-sans-serif%2C%20-apple-system%2C%20system-ui%2C%20%26quot%3BSegoe%20UI%26quot%3B%2C%20Helvetica%2C%20%26quot%3BApple%20Color%20Emoji%26quot%3B%2C%20Arial%2C%20sans-serif%2C%20%26quot%3BSegoe%20UI%20Emoji%26quot%3B%2C%20%26quot%3BSegoe%20UI%20Symbol%26quot%3B%22%20font-weight%3D%22400%22%20data-d-component%3D%22svg%22%20fill%3D%22currentColor%22%20style%3D%22color%3Argb(13%2C%2013%2C%2013)%22%20viewBox%3D%220%200%20340%20226%22%20width%3D%22100%25%22%20xmlns%3D%22http%3A%2F%2Fwww.w3.org%2F2000%2Fsvg%22%3E%3Cline%20x1%3D%2233%22%20y1%3D%22184%22%20x2%3D%22324%22%20y2%3D%22184%22%20stroke%3D%22currentColor%22%20opacity%3D%22.12%22%2F%3E%3Ctext%20x%3D%2223%22%20y%3D%22188%22%20font-size%3D%2210%22%20fill%3D%22currentColor%22%20text-anchor%3D%22end%22%3E0%3C%2Ftext%3E%3Cline%20x1%3D%2233%22%20y1%3D%22153%22%20x2%3D%22324%22%20y2%3D%22153%22%20stroke%3D%22currentColor%22%20opacity%3D%22.12%22%2F%3E%3Ctext%20x%3D%2223%22%20y%3D%22157%22%20font-size%3D%2210%22%20fill%3D%22currentColor%22%20text-anchor%3D%22end%22%3E1%3C%2Ftext%3E%3Cline%20x1%3D%2233%22%20y1%3D%22122%22%20x2%3D%22324%22%20y2%3D%22122%22%20stroke%3D%22currentColor%22%20opacity%3D%22.12%22%2F%3E%3Ctext%20x%3D%2223%22%20y%3D%22126%22%20font-size%3D%2210%22%20fill%3D%22currentColor%22%20text-anchor%3D%22end%22%3E2%3C%2Ftext%3E%3Cline%20x1%3D%2233%22%20y1%3D%2291%22%20x2%3D%22324%22%20y2%3D%2291%22%20stroke%3D%22currentColor%22%20opacity%3D%22.12%22%2F%3E%3Ctext%20x%3D%2223%22%20y%3D%2295%22%20font-size%3D%2210%22%20fill%3D%22currentColor%22%20text-anchor%3D%22end%22%3E3%3C%2Ftext%3E%3Cline%20x1%3D%2233%22%20y1%3D%2260%22%20x2%3D%22324%22%20y2%3D%2260%22%20stroke%3D%22currentColor%22%20opacity%3D%22.12%22%2F%3E%3Ctext%20x%3D%2223%22%20y%3D%2264%22%20font-size%3D%2210%22%20fill%3D%22currentColor%22%20text-anchor%3D%22end%22%3E4%3C%2Ftext%3E%3Cline%20x1%3D%2233%22%20y1%3D%2229%22%20x2%3D%22324%22%20y2%3D%2229%22%20stroke%3D%22currentColor%22%20opacity%3D%22.12%22%2F%3E%3Ctext%20x%3D%2223%22%20y%3D%2233%22%20font-size%3D%2210%22%20fill%3D%22currentColor%22%20text-anchor%3D%22end%22%3E5%3C%2Ftext%3E%3Cline%20x1%3D%2234%22%20y1%3D%22184%22%20x2%3D%2234%22%20y2%3D%22189%22%20stroke%3D%22currentColor%22%20opacity%3D%22.5%22%2F%3E%3Ctext%20x%3D%2234%22%20y%3D%22203%22%20font-size%3D%2210%22%20fill%3D%22currentColor%22%20text-anchor%3D%22middle%22%3E4%3C%2Ftext%3E%3Cline%20x1%3D%2291.6%22%20y1%3D%22184%22%20x2%3D%2291.6%22%20y2%3D%22189%22%20stroke%3D%22currentColor%22%20opacity%3D%22.5%22%2F%3E%3Ctext%20x%3D%2291.6%22%20y%3D%22203%22%20font-size%3D%2210%22%20fill%3D%22currentColor%22%20text-anchor%3D%22middle%22%3E16%3C%2Ftext%3E%3Cline%20x1%3D%22149.2%22%20y1%3D%22184%22%20x2%3D%22149.2%22%20y2%3D%22189%22%20stroke%3D%22currentColor%22%20opacity%3D%22.5%22%2F%3E%3Ctext%20x%3D%22149.2%22%20y%3D%22203%22%20font-size%3D%2210%22%20fill%3D%22currentColor%22%20text-anchor%3D%22middle%22%3E28%3C%2Ftext%3E%3Cline%20x1%3D%22226%22%20y1%3D%22184%22%20x2%3D%22226%22%20y2%3D%22189%22%20stroke%3D%22currentColor%22%20opacity%3D%22.5%22%2F%3E%3Ctext%20x%3D%22226%22%20y%3D%22203%22%20font-size%3D%2210%22%20fill%3D%22currentColor%22%20text-anchor%3D%22middle%22%3E44%3C%2Ftext%3E%3Cline%20x1%3D%22245.2%22%20y1%3D%22184%22%20x2%3D%22245.2%22%20y2%3D%22189%22%20stroke%3D%22currentColor%22%20opacity%3D%22.5%22%2F%3E%3Ctext%20x%3D%22245.2%22%20y%3D%22203%22%20font-size%3D%2210%22%20fill%3D%22currentColor%22%20text-anchor%3D%22middle%22%3E48%3C%2Ftext%3E%3Cline%20x1%3D%22322%22%20y1%3D%22184%22%20x2%3D%22322%22%20y2%3D%22189%22%20stroke%3D%22currentColor%22%20opacity%3D%22.5%22%2F%3E%3Ctext%20x%3D%22322%22%20y%3D%22203%22%20font-size%3D%2210%22%20fill%3D%22currentColor%22%20text-anchor%3D%22middle%22%3E64%3C%2Ftext%3E%3Cpath%20d%3D%22M34%20184%20H43.6%20V153%20H62.8%20V122%20H91.6%20V91%20H149.2%20V60%20H245.2%20V29%20H322%22%20stroke%3D%22%233678BB%22%20stroke-width%3D%222.8%22%20fill%3D%22none%22%20stroke-linejoin%3D%22round%22%2F%3E%3Cpath%20d%3D%22M34%20184%20H43.6%20V153%20H62.8%20V122%20H101.2%20V91%20H149.2%20V60%20H226%22%20stroke%3D%22%23D18B36%22%20stroke-width%3D%222.5%22%20stroke-dasharray%3D%225%204%22%20fill%3D%22none%22%2F%3E%3Cpath%20d%3D%22M226%2060%20H322%22%20stroke%3D%22%23D18B36%22%20stroke-width%3D%221.7%22%20stroke-dasharray%3D%222%205%22%20fill%3D%22none%22%20opacity%3D%22.8%22%2F%3E%3Ccircle%20cx%3D%2291.6%22%20cy%3D%22122%22%20r%3D%224.3%22%20fill%3D%22%23D18B36%22%20stroke%3D%22white%22%20stroke-width%3D%221%22%2F%3E%3Cline%20x1%3D%2294%22%20y1%3D%22127%22%20x2%3D%22108%22%20y2%3D%22140%22%20stroke%3D%22currentColor%22%20opacity%3D%22.5%22%2F%3E%3Ctext%20x%3D%22112%22%20y%3D%22144%22%20font-size%3D%2210%22%20fill%3D%22currentColor%22%3EPrinted%20discrepancy%3C%2Ftext%3E%3Ctext%20x%3D%22178%22%20y%3D%2216%22%20text-anchor%3D%22middle%22%20font-size%3D%2211%22%20fill%3D%22currentColor%22%3EMinimum%20excess%20above%20Hamiltonian%20cycle%3C%2Ftext%3E%3Ctext%20x%3D%22179%22%20y%3D%22222%22%20font-size%3D%2210%22%20text-anchor%3D%22middle%22%20fill%3D%22currentColor%22%3EGraph%20order%3C%2Ftext%3E%3C%2Fsvg%3E)Lab claimWallis 2017 (printed)The dotted continuation of Wallis's line represents only a lower bound after order 44.

### **Earliest located evidence**

| Orders | Earliest located evidence | Priority qualification |
| --- | --- | --- |
| 4, 6, 8 | Wallis's small-graph investigations, F3 | Earlier Chinese literature unresolved |
| 10, 12 | George–Khodkar–Wallis 2016 chapter potentially; Wallis 2017 explicitly | F2 must be inspected |
| 14 | Public announcement in 2014; accessible construction in 2015 preprint | F9 may be substantially earlier |
| 16 | Earlier two-chord obstruction in F3; F1 contains the matching proof and erroneous summary | Correct numerical value not novel merely because F1 misprints it |
| 18–24 | Wallis 2017 explicitly | F2 potentially earlier |
| 26 | Public announcement in 2014; accessible construction in 2015 preprint | F9 may be earlier |
| 28–42 | Wallis 2017 explicitly | F2 potentially earlier; proof deficiencies noted |
| 44 | Public announcement in 2014; accessible construction in 2015 preprint | F10 may move priority to 2000 |
| 46 | No exact value verified | F2 remains unresolved |
| 48–62 | No exact values verified | Existing uniqueness and cycle-count literature partly relevant |
| 64 | Prior lower bound follows from F6 | Matching upper bound not independently located |

This table reports ****earliest evidence located****, rather than claiming definitive historical priority for each author.

## **5. Answers to Q1–Q5**

### **Q1. Is the statement, or a stronger one, already established? Where, by whom, when?**

****Answer: Partly.****

****Confidence:**** High for the existence and scope of direct prior art; medium for the originality of the remaining terms.

F1 establishes that the precise minimum-size problem is already known and that a theorem giving exact values through order 44 was published in 2017.

The lab's first 21 values are therefore substantially covered by earlier work. One is printed incorrectly, and some aspects of the published proof require repair.

F2 establishes that the same problem was addressed in a dedicated 2016 book chapter.

F3–F7 establish earlier results at several individual orders, with public disclosure traceable to October 2014.

F9 and F10 raise credible priority questions extending back to 1997 and 2000.

I did not locate a verified publication giving the complete exact range through order 64.

****Findings:**** F1–F10, F12–F13.

### **Q2. Is the sequence already in the OEIS?**

****Answer: No matching entry was located, but absence is not established.****

****Confidence:**** Low to medium.

The indexed keyword searches, numerical fingerprints and analogous sequence searches did not identify a matching entry.

The ordinary pancyclic analogue A105206 exists, but it does not represent the lab's sequence.

The decisive limitation is that the OEIS native search requests were blocked, including whole-sequence, middle-run and excess searches. Complete history and pending-draft searches were also unavailable.

Therefore the correct conclusion is ****not located in accessible OEIS material****, rather than a categorical statement that the sequence is absent.

****Findings:**** F11; search-log rows 9–19 and 32.

### **Q3. Is it contradicted anywhere?**

****Answer: One printed numerical disagreement was found, but it appears to be an error in the earlier publication.****

****Confidence:**** High.

Wallis's 2017 Theorem 2 gives 18 edges at order 16, whereas the lab gives 19.

The mathematical proof in that publication excludes 18 edges. Earlier work by Wallis also supports the obstruction.

I found no published correction of the theorem.

The four-chord construction deficiencies at orders 40 and 42 constitute additional issues in the earlier proof, but do not establish numerical disagreements with the lab.

No verified source was found giving a different exact value at orders 46–64.

****Findings:**** F1, F3, F5.

### **Q4. Is the object known under another name or in another field?**

****Answer: Yes, principally under alternative formulations within extremal graph theory.****

****Confidence:**** High.

The principal established name is **minimal bipancyclicity**. Equivalent formulations concern minimum excess, minimum chord number, or minimum-size Hamiltonian bipartite graphs with every even cycle length.

The strongest neighbouring search vocabulary is **uniquely bipancyclic graphs**. It leads to earlier constructions, classifications and lower bounds, including the Chinese works.

The cycle-length-distribution and maximum-cycle-count literatures provide further generalizations and lower-bound techniques.

I repeated the prior-art search in those vocabularies. The results materially changed the priority assessment for small orders and order 44, but did not reveal a verified full exact sequence through order 64.

I did not identify an established independent name in coding theory, physics or another discipline.

****Findings:**** F2–F10, F12–F15.

### **Q5. Is someone working on it now?**

****Answer: Related research is active, but no independent ongoing project specifically calculating the claimed exact range was verified.****

****Confidence:**** Low to medium.

The recent search interval was 29 November 2024 through 29 November 2026.

The arXiv and general web searches found recent work involving bipancyclicity, including variants and structural properties, rather than exact minimal edge counts at these orders.

The November 2026 version of Lai and Liu's survey demonstrates continuing attention to the relevant classification literature. It does not itself establish a recent new exact table.

An independent computational project from 2015 was found, but I did not verify recent activity on the target problem within that repository.

No matching independent result from a contest page, recent research repository or AI-result collection was located. This part of the investigation is subject to the incompleteness of indexed coverage.

****Findings:**** F6, F8, F14; search-log rows 23–24 and 38–42.

## **6. Verdict**

partly-known

The proposed sequence concerns an established extremal problem, explicitly called **minimal bipancyclicity** in the literature. Wallis's 2017 theorem already publishes exact values for orders 4–44, encompassing the first 21 terms of the claim sheet, with one erroneous printed value at order 16 and additional deficiencies in its four-chord construction. Earlier publications and public announcements establish several individual terms, and Chinese work from 1997 and 2000 may materially advance their priority dates. The ten exact values for orders 46–64 were not located in the accessible literature and are candidates for new results, but this conclusion remains provisional because the directly relevant 2016 book chapter could not be read in full and native OEIS searches were unavailable.

### **Assessment for an OEIS submission**

There is sufficient evidence to justify pursuing a dedicated OEIS entry, provided absence is checked directly.

The mathematical novelty should be separated into three components:

| Contribution | Assessment |
| --- | --- |
| Definition of the extremal quantity | Established prior art |
| Exact values through order 44 | Substantially previously published |
| Corrected value at order 16 | Correction of an earlier printed theorem |
| Independent exhaustive certificates through order 44 | Potentially useful computational verification and proof repair |
| Exact values for orders 46–64 | Candidate new results |
| Complete 31-term tabulation in OEIS | Potentially new compilation; absence unverified |

In particular, the new excess plateau

$$
k(v)=5,\qquad v=48,50,\ldots,64,
$$

and the transition at order 48 appear to be the principal candidates for new mathematical contributions.

The value at order 46 also deserves separate attention, because it extends the four-chord plateau beyond the last exact order in F1.

I would not describe the complete sequence as newly discovered without qualification. A more defensible attribution would identify the known problem and earlier exact range, explain the correction at order 16, and distinguish the new computational extension.

## **7. Not covered**

The following limitations prevent this report from being a completed exhaustive clearance of prior art.

| Outstanding item | Limitation and consequence |
| --- | --- |
| George–Khodkar–Wallis, 2016, Chapter 8 | Full text inaccessible. Exact numerical coverage and earlier priority unresolved. |
| Shi–Sun, 1997 | Original article not retrieved. Cannot identify all ordinary $r=4$ cases or their orders. |
| Sun–Shi–Sun, 2000 | Original article not retrieved. Cannot determine whether its six graphs are the order-44 examples later published by F4. |
| Phillips–Wallis, 2015 | Abstract inspected, but primary proof inaccessible. |
| Shi, 1994; Rautenbach–Stella, 2005 | Primary full texts inaccessible. Exact small-excess maximum-cycle bounds not independently verified. |
| OEIS native searches | Blocked. Complete term, shifted-term, subsequence, difference and excess verification unfinished. |
| OEIS history and pending drafts | Not fully accessible; no conclusion about unapproved entries. |
| OEIS cross-references | Several inspected, but exhaustive traversal of every related reference not completed. |
| zbMATH Open | Native retrieval unsuccessful; indexed searching is not equivalent to a complete bibliographic search. |
| Google Scholar | Direct search blocked. General full-text web indexing and arXiv were used instead. |
| OpenAlex, Semantic Scholar and Crossref | Direct retrieval restricted. Complete forward citation lists not obtained. |
| Citation-chasing closure | Several backward and forward branches investigated, but the requirement to continue until a complete round adds nothing was not met. |
| Chinese databases | Indexed Chinese-language searches conducted; comprehensive native Chinese database and journal-archive searches not completed. |
| Other languages | English, French, German, Russian and Chinese were searched; other languages were not systematically covered. |
| Graph databases | Indexed House of Graphs searches conducted, but no bulk catalogue computation or complete graph-database enumeration performed. |
| Recent talks, contests and AI-result collections | Indexed searches only; no comprehensive registry of unpublished or ongoing projects was available. |
| Search-log record counts | Exact per-query hit and inspection counts were not retained for many searches. These are explicitly marked NR rather than reconstructed. |
| Lab's computational certificates | Not supplied for this task and not inspected. I did not independently reproduce the full 31-term exhaustive computation. |
| Independent proof checks | Limited to specific published constructions and chord cases. These checks are not a complete independently certified proof of the sequence. |

No lab-authored page was used as independent prior art. No external account was registered or accessed for writing, and no communication, submission or modification was made to any external source.

****Final assessment:**** The investigation has successfully established substantial direct prior art and identified a genuine published numerical error. It has narrowed the plausible new exact contribution from 31 terms to ten. The most important remaining source for the novelty decision is the 2016 chapter **Minimal Bipancyclicity**; the most important remaining sources for historical attribution are the Chinese publications of 1997 and 2000.
