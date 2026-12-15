#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using namespace atcoder;

using ll = int64_t;
using ld = long double;
using vi = vector<int>;
using vc = vector<char>;
using vs = vector<string>;
using vb = vector<bool>;
using vl = vector<ll>;
using vvi = vector<vi>;
using vvc = vector<vc>;
using vvb = vector<vb>;
using vvl = vector<vl>;
using mint = modint998244353;
using vm = vector<mint>;

void lowlink(vvi &G, vi &ord, vi &low, int &count, vvi &chi, int now, int par) {
  ord[now] = count;
  low[now] = ord[now];
  count++;
  for (auto next : G[now]) {
    if (next == par) continue;
    if (ord[next] == -1) {
      chi[now].push_back(next);
      lowlink(G, ord, low, count, chi, next, now);
      low[now] = min(low[now], low[next]);
    }
    else {
      low[now] = min(low[now], ord[next]);
    }
  }
  return;
}

int main() {
  
  return 0;
}
