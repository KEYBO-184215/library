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

ll lsq(ll x) {
  ll L = 0, R = 3000000001;
  while(L + 1 < R) {
    ll mid = (L + R)/2;
    if (mid*mid <= x) L = mid;
    else R = mid;
  }
  return L;
}

ld ldsq(ld x) {
  ld L = 0.0, R = 3000000000.0;
  for (int i = 0; i < 64; i++) {
    ld mid = (L + R)/2;
    if (mid*mid <= x) L = mid;
    else R = mid;
  }
  return L;
}

int main() {
  
  return 0;
}
