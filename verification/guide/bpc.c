// Guide's independent check of minimum edges of bipancyclic graphs (written from the definition, 13 Nov 2026).
// A bipancyclic graph on N vertices has a Hamiltonian cycle H = (0,1,...,N-1); every other edge is a chord {i,j}
// with j-i odd (bipartite) and 3 <= j-i <= N-3. For given N and k this program enumerates ALL sets of k chords up to
// rotation/reflection (first chord = {0,j}, j <= N/2; the remaining k-1 chords arbitrary) and reports whether some set
// gives cycles of every even length 4..N. Cycle lengths are found by enumerating all simple cycles of the reduced
// multigraph on the chord endpoints (arcs of H weighted by length, chords of weight 1).
// Pruning (k >= 3 only, last level): simple cycles are distinct nonzero vectors of the cycle space GF(2)^(k+1), so adding
// the last chord creates at most 2^(k+1)-1-c new cycles, where c is the number of simple cycles before it.
// census mode: bpc N k census -> the maximum number of simple cycles over all sets of k chords (any length >= 2).
// witness mode: bpc N w a-b c-d ... checks one graph (cycle 0..N-1 plus the given bipartite chords).
// usage: bpc N k     prints "N k sets_examined found(0/1) [witness]"
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <string.h>
static int N, K, nch, ca[2048], cb[2048];
static int sel[8];
static uint64_t need;
// reduced graph
static int m, pos[16], eu[40], ev[40], ew[40], ne, adjn[16], adj[16][12];
static uint64_t lenmask; static long cyc;
static int start;
static void dfs(int v, int len, uint32_t usedE, uint32_t usedV) {
  for (int t = 0; t < adjn[v]; t++) {
    int e = adj[v][t]; if (usedE >> e & 1) continue;
    int u = eu[e] == v ? ev[e] : eu[e];
    int L = len + ew[e];
    if (u == start) { lenmask |= 1ULL << (L / 2 - 1); cyc++; continue; }   // L even always; bit index L/2-1 <= 31
    if (u < start || (usedV >> u & 1)) continue;
    dfs(u, L, usedE | 1u << e, usedV | 1u << u);
  }
}
static void build(int k) {            // reduced graph of chords sel[0..k-1]
  int mark[64]; memset(mark, -1, sizeof mark); m = 0;
  char on[64]; memset(on, 0, sizeof on);
  for (int i = 0; i < k; i++) { on[ca[sel[i]]] = 1; on[cb[sel[i]]] = 1; }
  for (int v = 0; v < N; v++) if (on[v]) { mark[v] = m; pos[m++] = v; }
  ne = 0; for (int i = 0; i < m; i++) adjn[i] = 0;
  for (int i = 0; i < m; i++) { int j = (i + 1) % m; int w = (pos[j] - pos[i] + N) % N; if (m == 1) w = N;
    eu[ne] = i; ev[ne] = j; ew[ne] = w; adj[i][adjn[i]++] = ne; adj[j][adjn[j]++] = ne; ne++; }
  for (int i = 0; i < k; i++) { int a = mark[ca[sel[i]]], b = mark[cb[sel[i]]];
    eu[ne] = a; ev[ne] = b; ew[ne] = 1; adj[a][adjn[a]++] = ne; adj[b][adjn[b]++] = ne; ne++; }
  lenmask = 0; cyc = 0;
  for (start = 0; start < m; start++) dfs(start, 0, 0, 1u << start);
  cyc /= 2;                            // every simple cycle is found once per direction
}
static unsigned long long examined; static int found, census; static long maxcyc;
static void rec(int depth, int from) {
  if (found) return;
  if (depth == K) { examined++; build(K); if (census) { if (cyc > maxcyc) maxcyc = cyc; return; } if ((lenmask & need) == need) { found = 1;
      printf("%d %d %llu 1 witness:", N, K, examined); for (int i = 0; i < K; i++) printf(" %d-%d", ca[sel[i]], cb[sel[i]]); printf("\n"); }
    return; }
  if (!census && K >= 3 && depth == K - 1) { build(depth);
    int missing = __builtin_popcountll(need & ~lenmask);
    if (missing > (1 << (K + 1)) - 1 - (int)cyc) return; }
  for (int c = from; c < nch; c++) { sel[depth] = c; rec(depth + 1, c + 1); if (found) return; }
}
int main(int argc, char **argv) {
  if (argc > 2 && argv[2][0] == 'w') {     // witness mode: bpc N w a-b a-b ...  (chords on the cycle 0..N-1)
    N = atoi(argv[1]); K = argc - 3; nch = 0;
    for (int i = 0; i < K; i++) { int a, b; if (sscanf(argv[3 + i], "%d-%d", &a, &b) != 2) return 2; if (a > b) { int t = a; a = b; b = t; }
      int d = b - a; if (a < 0 || b >= N || d < 2 || d > N - 2 || d % 2 == 0) { printf("BAD chord %d-%d\n", a, b); return 1; }
      for (int j = 0; j < nch; j++) if (ca[j] == a && cb[j] == b) { printf("BAD repeated chord\n"); return 1; }
      ca[nch] = a; cb[nch] = b; sel[i] = nch; nch++; }
    need = 0; for (int L = 4; L <= N; L += 2) need |= 1ULL << (L / 2 - 1);
    if (K == 0) { printf("N=%d chords=0 edges=%d %s\n", N, N, N == 4 ? "OK" : "MISSING"); return N != 4; }
    build(K);
    printf("N=%d chords=%d edges=%d simple_cycles=%ld %s\n", N, K, N + K, cyc, (lenmask & need) == need ? "OK all even lengths 4..N" : "MISSING lengths");
    return (lenmask & need) != need;
  }
  N = atoi(argv[1]); K = atoi(argv[2]); census = argc > 3;
  need = 0; for (int L = 4; L <= N; L += 2) need |= 1ULL << (L / 2 - 1);
  if (K == 0) { printf("%d 0 1 %d\n", N, N == 4); return 0; }
  nch = 0; for (int a = 0; a < N; a++) for (int b = a + (census ? 2 : 3); b < N; b += (census ? 1 : 2)) if (b - a <= N - (census ? 2 : 3)) { ca[nch] = a; cb[nch] = b; nch++; }
  for (int j = census ? 2 : 3; j <= N / 2 && !found; j += census ? 1 : 2) {           // first chord {0,j}
    int c0 = -1; for (int c = 0; c < nch; c++) if (ca[c] == 0 && cb[c] == j) c0 = c;
    sel[0] = c0;
    // remaining chords: all chords except c0 itself, in increasing index order (index order independent of c0)
    // implemented by temporarily swapping c0 to the front
    int ta = ca[0], tb = cb[0]; ca[0] = ca[c0]; cb[0] = cb[c0]; ca[c0] = ta; cb[c0] = tb; sel[0] = 0;
    rec(1, 1);
    ta = ca[0]; tb = cb[0]; ca[0] = ca[c0]; cb[0] = cb[c0]; ca[c0] = ta; cb[c0] = tb;
  }
  if (census) { printf("census N=%d k=%d sets=%llu max_simple_cycles=%ld (all chords of length >= 2, no parity condition)\n", N, K, examined, maxcyc); return 0; }
  if (!found) printf("%d %d %llu 0\n", N, K, examined);
  return 0;
}
