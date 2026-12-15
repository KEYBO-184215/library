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

struct edge {
  int to,rev;
  ll cap;
};

int N;
ll inf = 1e18;
vector<vector<edge>> G;
vi level,iter;

void add_edge(int from, int to, ll cap) {
  edge e = {to, int(G[to].size()), cap};
  G[from].push_back(e);
  e = {from, (int)G[from].size() - 1, 0};
  G[to].push_back(e);
}

void BFS(int s) {
  level = vi(level.size(),-1);
  queue<int> bfs;
  level[s] = 0;
  bfs.push(s);
  while(!bfs.empty()) {
    int now = bfs.front();
    bfs.pop();
    for (auto e : G[now]) {
      if (e.cap > 0 && level[e.to] < 0) {
        level[e.to] = level[now] + 1;
        bfs.push(e.to);
      }
    }
  }
}

ll DFS(int now, int goal, ll flow) {
  if (now == goal) return flow;
  for (int &i = iter[now]; i < G[now].size(); i++) {
    edge &e = G[now][i];
    if (e.cap > 0 && level[now] < level[e.to]) {
      ll d = DFS(e.to, goal, min(flow,e.cap));
      if (d > 0) {
        e.cap -= d;
        G[e.to][e.rev].cap += d;
        return d;
      }
    }
  }
  return 0;
}

ll maxflow(int s, int t) {
  ll flow = 0;
  while(true) {
    BFS(s);
    if (level[t] < 0) return flow;
    iter = vi(iter.size(),0);
    ll f = 0;
    while(f = DFS(s,t,1e18)) {
      flow += f;
    }
  }
}

vb divide(int s) {
  vb past(2*N,false);
  queue<int> bfs;
  past[s] = true;
  bfs.push(s);
  while(!bfs.empty()) {
    int now = bfs.front();
    bfs.pop();
    for (auto e : G[now]) {
      if (e.cap > 0 && !past[e.to]) {
        past[e.to] = true;
        bfs.push(e.to);
      }
    }
  }
  return past;
}

int main() {
  cin >> N;
  G = vector<vector<edge>>(2*N);
  level = vi(2*N),iter = vi(2*N);
  
  return 0;
}
