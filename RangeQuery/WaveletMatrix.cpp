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

struct WaveletMatrix {
  int H,N;
  vvi data;
  vvl sum;
  WaveletMatrix(int H, vl A) : H(H), N(A.size()), data(H), sum(H) {
    for (int h = H - 1; h >= 0; h--) {
      vi dir(N),left,right;
      for (int i = 0; i < N; i++) {
        dir[i] = (A[i] >> h) & 1;
        (dir[i] == 0 ? left : right).emplace_back(A[i]);
      }
      int a = left.size(),b = right.size();
      for (int i = 0; i < a; i++) A[i] = left[i];
      for (int i = 0; i < b; i++) A[a + i] = right[i];
      sum[h] = A;
      sum[h].push_back(0);
      for (int i = 0; i < N; i++) {
        sum[h][i + 1] += sum[h][i];
      }
      data[h].resize(N + 1);
      for (int i = 0; i < N; i++) data[h][i + 1] = data[h][i] + dir[i];
    }
  }

  vi subtree_range(int h, int l, int r) {
    int a0 = l - data[h][l], a1 = data[h][l];
    int b0 = r - data[h][r], b1 = data[h][r];
    int c0 = N - data[h][N];
    return vi{a0, b0, c0 + a1, c0 + b1};
  }

  ll under_X(int l, int r, ll x) {
    return under_X_rec(H,l,r,x,0);
  }
  
  ll under_X_rec(int h, int l, int r, ll x, ll cur) {
    if (r <= l) return 0;
    if (h <= 0) return 0;
    int l0 = subtree_range(h - 1, l, r)[0],r0 = subtree_range(h - 1, l, r)[1];
    int l1 = subtree_range(h - 1, l, r)[2],r1 = subtree_range(h - 1, l, r)[3];
    l0--,r0--,l1--,r1--;
    if (cur + (1 << (h - 1)) <= x) {
      ll res = 0;
      if (r0 >= 0) res = sum[h - 1][r0];
      if (l0 >= 0) res -= sum[h - 1][l0];
      if (h > 1) {
        res += under_X_rec(h - 1, l1 + 1, r1 + 1, x, cur + (1 << (h - 1)));
      }
      else {
        if (r1 >= 0) res += sum[h - 1][r1];
        if (l1 >= 0) res -= sum[h - 1][l1];
      }
      return res;
    }
    else {
      if (h > 1) {
        return under_X_rec(h - 1, l0 + 1, r0 + 1, x, cur);
      }
      else {
        ll res = 0;
        if (r0 >= 0) res = sum[h - 1][r0];
        if (l0 >= 0) res -= sum[h - 1][l0];
        return res;
      }
    }
  }
};

int main() {
  int N;
  cin >> N;
  vl A(N);
  for (int i = 0; i < N; i++) {
    cin >> A[i];
  }
  WaveletMatrix WM(30, A);
  ll B = 0;
  int Q;
  cin >> Q;
  for (int i = 0; i < Q; i++) {
    ll q,w,e;
    cin >> q >> w >> e;
    ll L = (q ^ B),R = (w ^ B),X = (e ^ B);
    L--;
    ll ans = WM.under_X(L,R,X);
    B = ans;
    cout << ans << endl;
  }
  return 0;
}
