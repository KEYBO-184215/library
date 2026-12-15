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

using X = int;
vector<pair<X, int>> RLE(vector<X> &vec) {
  int siz = vec.size(), streak = 0;
  X cur = vec[0];
  vector<pair<X, int>> res;
  for (int i = 0; i < siz; i++) {
    if (cur != vec[i]) {
      res.push_back({cur, streak});
      cur = vec[i];
      streak = 0;
    }
    streak++;
  }
  res.push_back({cur, streak});
  return res;
}

int main() {

  return 0;
}
