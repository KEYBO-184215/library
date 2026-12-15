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

void EulerTour(vi &res, vvi &G, int now, int par) {
  res.push_back(now);
  for (auto next : G[now]) {
    if (next == par) continue;
    EulerTour(res, G, next, now);
    res.push_back(now);
  }
}

int main() {
  int N;
  cin >> N;
  vvi G(N);
  for (int i = 0; i < N - 1; i++) {
    int u,v;
    cin >> u >> v;
    u--,v--;
    G[u].push_back(v);
    G[v].push_back(u);
  }
  for (int i = 0; i < N; i++) {
    sort(G[i].begin(),G[i].end());
  }
  vi ans;
  EulerTour(ans, G, 0, -1);
  for (auto x : ans) {
    cout << x + 1 << " ";
  }
  cout << endl;
  return 0;
}
