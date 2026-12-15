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

void DFS1(vvi &G, vi &t, int &cnt, int now) {
  t[now] = 0;
  for (auto next : G[now]) {
    if (t[next] > -1) continue;
    DFS1(G, t, cnt, next);
  }
  t[now] = cnt;
  cnt++;
  return;
}

void DFS2(vvi &G, vi &con, vi &t, set<pair<int,int>> &rem, int now) {
  con.push_back(now);
  for (auto next : G[now]) {
    if (!rem.count({t[next],next})) continue;
    rem.erase({t[next],next});
    DFS2(G, con, t, rem, next);
  }
  return;
}

vvi SCC(int N, vvi &G) {
  vi t(N, -1);
  int cnt = 1;
  for (int i = 0; i < N; i++) {
    if (t[i] == -1) DFS1(G, t, cnt, i);
  }

  set<pair<int,int>> rem;
  for (int i = 0; i < N; i++) {
    rem.insert({t[i], i});
  }

  vvi Grev(N);
  for (int i = 0; i < N; i++) {
    for (auto j : G[i]) {
      Grev[j].push_back(i);
    }
  }

  vvi scc;
  while(rem.size() > 0) {
    auto p = rem.end();
    p--;
    int now = p->second;
    rem.erase(p);
    vi con;
    DFS2(Grev, con, t, rem, now);
    scc.push_back(con);
  }
  return scc;
}

int main() {
  
  return 0;
}
