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

binom1 binom(300000,998244353);

using X = pair<mint,int>;
X ex = {1,0};

X merge(X x1, X x2) {
  X res;
  res.first = x1.first*x2.first;
  res.first *= binom.calc(x1.second + x2.second,x1.second);
  res.second = x1.second + x2.second;
  return res;
}

void DP1(vvi &G, vector<vector<X>> &dp, int now, int par, int ind, vi &parpos) {
  int siz = G[now].size();
  for (int i = 0; i < siz; i++) {
    if (G[now][i] == par) {
      parpos[now] = i;
      continue;
    }
    DP1(G, dp, G[now][i], now, i, parpos);
    if (par == -1) continue;
    dp[par][ind] = merge(dp[par][ind],dp[now][i]);
  }
  if (par == -1) return;
  dp[par][ind].second += 1; // itself
}

void DP2(vvi &G, vector<vector<X>> &dp, int now, int par, vi &parpos) {
  int siz = G[now].size();
  vector<X> L(siz,ex),R(siz,ex);
  for (int i = 0; i < siz - 1; i++) {
    L[i + 1] = merge(L[i],dp[now][i]);
  }
  for (int i = siz - 1; i > 0; i--) {
    R[i - 1] = merge(dp[now][i],R[i]);
  }
  for (int i = 0; i < siz; i++) {
    if (G[now][i] == par) continue;
    dp[G[now][i]][parpos[G[now][i]]] = merge(L[i],R[i]);
    dp[G[now][i]][parpos[G[now][i]]].second += 1; // itself
    DP2(G, dp, G[now][i], now, parpos);
  }
}

int main() {
  int N;
  cin >> N;
  vvi G(N);
  for (int i = 0; i < N - 1; i++) {
    int u,v;
    cin >> u >> v;
    u--,v--;
    G[u].push_back(v);
    G[v].push_back(u);
  }
  vector<vector<X>> dp(N);
  for (int i = 0; i < N; i++) {
    dp[i] = vector<X>(G[i].size(),ex);
  }
  vi parpos(N,-1);
  DP1(G, dp, 0, -1, -1, parpos);
  DP2(G, dp, 0, -1, parpos);
  for (int i = 0; i < N; i++) {
    X now = ex;
    for (auto p : dp[i]) {
      now = merge(now,p);
    }
    cout << now.first.val() << endl;
  }
  return 0;
}
