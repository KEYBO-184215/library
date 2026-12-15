#include <bits/stdc++.h>
using namespace std;
#include <atcoder/all>
using namespace atcoder;

using ll = int64_t;
using ul = uint64_t;
using ld = long double;
using vi = vector<int>;
using vd = vector<double>;
using vc = vector<char>;
using vs = vector<string>;
using vb = vector<bool>;
using vl = vector<ll>;
using vul = vector<ul>;
using pii = pair<int,int>;
using pll = pair<ll,ll>;
using vvi = vector<vi>;
using vvd = vector<vd>;
using vvc = vector<vc>;
using vvb = vector<vb>;
using vvl = vector<vl>;
using mint = modint998244353;
using vm = vector<mint>;

const ll mod = 998244353;

// 行列積
vvl mat_mul(vvl &A, vvl &B) {
  int l = A.size(), n = A[0].size(), r = B[0].size();
  vvl res(l, vl(r, 0));
  for (int i = 0; i < l; i++) {
    for (int j = 0; j < r; j++) {
      for (int k = 0; k < n; k++) {
        res[i][j] += A[i][k]*B[k][j]%mod;
      }
    }
  }
  return res;
}

// 行列累乗
vvl mat_pow(vvl M, ll exp) {
  int siz = M.size();
  // 単位行列で初期化
  vvl res(siz, vl(siz, 0));
  for (int i = 0; i < siz; i++) {
    res[i][i] = 1;
  }
  // 繰り返し二乗法
  while(exp > 0) {
    if (exp & 1) res = mat_mul(M, res);
    M = mat_mul(M, M);
    exp >>= 1;
  }
  return res;
}

int main() {
  
  return 0;
}
