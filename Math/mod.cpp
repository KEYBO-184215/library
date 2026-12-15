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

// pow_mod
ll pwmd(ll b, ll e, ll m) {
  if (e == 0) return 1;
  ll bef;
  if (e%2 == 0) bef = pwmd(b, e/2, m)%m;
  else bef = pwmd(b, e - 1, m)%m;
  if (e%2 == 0) return bef*bef%m;
  else return bef*b%m;
}

// 逆元
ll modinv(ll a, ll mod) {
  ll b = mod, u = 1, v = 0;
	while (b) {
		ll t = a / b;
		a -= t * b; swap(a, b);
		u -= t * v; swap(u, v);
	}
	u %= mod;
	if (u < 0) u += mod;
	return u;
}

int main() {
  
  return 0;
}
