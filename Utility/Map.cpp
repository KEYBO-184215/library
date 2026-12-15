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

void era(map<ll, ll> &M, ll x) {
  if (M[x] == 1 || M[x] == 0) M.erase(x);
  else M[x]--;
}

ll Min(map<ll, ll> &M) {
  auto it = M.begin();
  return it->first;
}

ll Max(map<ll, ll> &M) {
  auto it = M.end();
  it--;
  return it->first;
}

int main() {
  
  return 0;
}
