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

int DFS(vvi &G, stack<int> &hist, vb &seen, vb &finish, int now) {
  seen[now] = true;
  hist.push(now);
  for (auto next : G[now]) {
    if (finish[next]) continue;
    if (seen[next] && !finish[next]) {
      hist.push(next);
      return next;
    }
    int pos = DFS(G, hist, seen, finish, next);
    if (pos != -1) return pos;
  }
  finish[now] = true;
  hist.pop();
  return -1;
}

vi putout(int pos, stack<int> hist) {
  vi res;
  int e = hist.top();
  res.push_back(e);
  hist.pop();
  while(!hist.empty()) {
    int r = hist.top();
    if (r == pos) break;
    res.push_back(r);
    hist.pop();
  }
  reverse(res.begin(), res.end());
  return res;
}

int main() {
  int N;
  cin >> N;
  vvi G(N);
  for (int i = 0; i < N; i++) {
    int j;
    cin >> j;
    j--;
    G[i].push_back(j);
  }
  vb seen(N, false), finish(N, false);
  for (int i = 0; i < N; i++) {
    if (seen[i]) continue;
    stack<int> hist;
    int pos = DFS(G, hist, seen, finish, i);
    if (pos == -1) continue;
    vi ans = putout(pos, hist);
    cout << ans.size() << endl;
    for (auto x : ans) {
      cout << x + 1 << " ";
    }
    cout << endl;
    break;
  }
  return 0;
}
