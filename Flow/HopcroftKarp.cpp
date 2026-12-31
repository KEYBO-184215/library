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

// 左側の頂点数がnl、右側の頂点数がnr、辺数がm
vi matching(int nl, int nr, int m, vector<pair<int,int>> &line) {

  // 辺が使われたかを管理
  vb used(m,false);

  // 左側の頂点は0,1,...nl - 1とし、右側の頂点はnl,nl + 1...nl + nr - 1となっている
  vvi graph(nl + nr);
  for (int i = 0; i < m; i++) {
    graph[line[i].first].push_back(i);
    graph[line[i].second].push_back(i);
  }
  
  // 頂点vから辺iを使ったときの行先
  // 交互路にならないなら-1を返す
  auto get = [&](int v, int i) {
    // 左側から右側に行くなら未使用の辺を使う
    // 右側から左側に行くなら使用済みの辺を使う
    if ((v < nl) == used[i]) return -1;

    return (v ^ line[i].first ^ line[i].second);
  };

  // 増加路がなくなるまで調べる
  while(true) {
    // 頂点vが自由か否か
    vector<bool> isfree(nl + nr,true);
    for (int v = 0; v < nl + nr; v++) {
      isfree[v] = all_of(graph[v].begin(), graph[v].end(), [&](auto i) { return !used[i]; });
    }

    queue<int> que;
    vi dist(nl + nr, -1);

    // 左側の頂点からスタートする
    for (int v = 0; v < nl; v++) {
      if (isfree[v]) {
        que.push(v);
        dist[v] = 0;
      }
    }

    // BFS
    while(!que.empty()) {
      auto v = que.front();
      que.pop();

      for (auto i : graph[v]) {
        // 接続するもう一方の頂点
        auto u = get(v, i);
        if (u != -1 && dist[u] == -1) {
          dist[u] = dist[v] + 1;
          que.push(u);
        }
      }
    }

    // 右側の自由な頂点のうち、最短距離の最小値
    int k = -1;
    for (int v = nl; v < nl + nr; v++) {
      if (!isfree[v] || dist[v] == -1) continue;

      if (k == -1) k = dist[v];
      else k = min(k,dist[v]);
    }

    // 増加路がなければ終了
    if (k == -1) break;

    vb visited(nl + nr,false); // 頂点がマッチングに使われたか
    vi next(nl + nr, 0); // 次に見る辺の番号

    // 頂点vから増加路が作れればtrue
    auto dfs = [&](auto&& f, int v) -> bool {
      // 右側の頂点のうち、自由なもので終了
      if (dist[v] == k && isfree[v]) {
        visited[v] = true;
        return true;
      }

      auto& edge = next[v];
      while(edge < (int)graph[v].size()) {
        auto i = graph[v][edge++];
        auto u = get(v,i);

        // マッチングに使われておらず、次のレイヤー（距離）にあるなら、移動する
        if (u == -1 || visited[u] || dist[u] != dist[v] + 1) continue;

        if (f(f,u)) {
          // 増加路が作れるので、辺iを反転
          used[i] = !used[i];
          visited[v] = true;
          return true;
        }
      }

      // 増加路は作れないので、これ以上は見なくてよい
      visited[v] = true;
      return false;
    };

    // 左側の自由な頂点からスタート
    for (int v = 0; v < nl; v++) {
      if (isfree[v] && !visited[v]) dfs(dfs, v);
    }
  }

  vi ret;
  for (int i = 0; i < m; i++) {
    if (used[i]) ret.push_back(i);
  }
  return ret;
}

// 入力の受け取りなど
void solve() {
  int N,nl = 200000,nr,m;
  cin >> N;
  nr = nl*2,m = N*2;
  vector<pair<int,int>> line;
  for (int i = 0; i < N; i++) {
    int r1,r2;
    cin >> r1 >> r2;
    line.push_back({i,nl - 1 + r1});
    line.push_back({i,nl - 1 + r2});
  }
  vi result = matching(nl,nr,m,line);
  cout << result.size() << endl;
  return;
}