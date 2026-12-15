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

ll GCD(ll a, ll b) {
  if (a%b == 0) return b;
  else return GCD(b, a%b);
}

// Extended Euclidean Algorithm（拡張ユークリッド）
ll EEA(ll a, ll b, ll &x, ll &y) {
  if (b == 0) {
    x = 1;
    y = 0;
    return a;
  }
  ll d = EEA(b, a%b, y, x);
  y -= a/b*x;
  return d;
}

int main() {
  
  return 0;
}
