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

ll INF = 1e18;

struct Edge {
  int from,to;
  ll cost;
};

bool BellmanFord(vector<Edge> &edges, vl &distances, int startindex) {
  distances[startindex] = 0;

  // ループを回す
  for (int i = 0; i < distances.size(); i++) {
    bool changed = false;

    // 各辺について更新
    for (const auto &edge : edges) {
      // INF + costは結局INFなので処理しない
      if (distances[edge.from] == INF) continue;

      // toまでの新しい距離
      ll d = distances[edge.from] + edge.cost;

      // dが現在の記録より小さければ更新する
      if (d < distances[edge.to]) {
        distances[edge.to] = d;
        changed = true;
      }
    }

    // 更新が止まったら終了
    if (!changed) {
      return false;
    }
  }

  // ここまで続いている -> 負の閉路がある

  // もう一度頂点数だけ繰り返す
  for (int i = 0; i < distances.size(); i++) {
    for (const auto &edge : edges) {
      if (distances[edge.from] == INF) continue;

      ll d = distances[edge.from] + edge.cost;

      if (d < distances[edge.to]) {
        // まだ更新が続く -> 負閉路の影響を受けている
        distances[edge.to] = -INF;
      }
    }
  }

  return true;
}

int main() {
  int N,M;
  ll P;
  cin >> N >> M >> P;
  vector<Edge> edges;
  vl distances(N,INF);
  for (int i = 0; i < M; i++) {
    int a,b;
    ll c;
    cin >> a >> b >> c;
    a--,b--,c -= P;
    c *= -1;
    Edge line = {a,b,c};
    edges.push_back(line);
  }

  BellmanFord(edges,distances,0);
  if (distances[N - 1] == -INF) cout << -1 << endl;
  else if (distances[N - 1] > 0) cout << 0 << endl;
  else cout << -1*distances[N - 1] << endl;
}
