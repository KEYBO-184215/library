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

vl dijkstra(int N, vector<vector<pair<int, ll>>> &G, int from) {
  vb abso(N, false);
  vl dist(N, 1e18);
  priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<pair<ll, int>>> pq;
  dist[from] = 0;
  pq.push({0, from});
  while(!pq.empty()) {
    int now = pq.top().second;
    pq.pop();
    if (abso[now]) continue;
    abso[now] = true;
    for (auto np : G[now]) {
      int next = np.first;
      ll cost = np.second;
      if (dist[next] <= dist[now] + cost) continue;
      dist[next] = dist[now] + cost;
      pq.push({dist[next], next});
    }
  }
  return dist;
}

int main() {
  /*int N, M;
  cin >> N >> M;
  vvi G(N);
  for (int i = 0; i < M; i++) {
    int u,v;
    ll t;
    cin >> u >> v >> t;
    u--, v--;
    G[u].push_back({v, t});
    G[v].puhs_back({u, t});
  }
  vl dist(N);
  dist = dijkstra(N, G, 0);*/
  return 0;
}
