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

struct binom1 {
  ll mod;
  vl fac, inv, finv;

  binom1(ll max_n, ll mod_) : mod(mod_), fac(max_n + 1, 1), inv(max_n + 1, 1), finv(max_n + 1, 1) {
    for (ll i = 2; i <= max_n; i++) {
      fac[i] = fac[i - 1]*i%mod;
      inv[i] = mod - inv[mod%i]*(mod/i)%mod;
      finv[i] = finv[i - 1]*inv[i]%mod;
    }
  }

  ll calc(ll n, ll r) {
    if (r > n || n < 0 || r < 0) return 0;
    return fac[n]*(finv[r]*finv[n - r]%mod)%mod;
  }
};

int main() {

  return 0;
}
