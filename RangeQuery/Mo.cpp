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
  ll L = 0, R = 1000000001;
  while(L + 1 < R) {
    ll mid = (L + R)/2;
    if (mid*mid >= x) R = mid;
    else L = mid;
  }
  return R;
}

int W;
bool func(const vi &lhs, const vi &rhs) {
  if (lhs[0]/W < rhs[0]/W) return true;
  if (lhs[0]/W == rhs[0]/W && lhs[1] < rhs[1]) return true;
  return false;
}

int main() {
  int N,Q;
  cin >> N >> Q;
  vi A(N);
  for (int i = 0; i < N; i++) {
    cin >> A[i];
  }
  W = lsq(N);
  vvi query(Q,vi(3.-1));
  for (int i = 0; i < Q; i++) {
    cin >> query[i][0] >> query[i][1];
    query[i][0]--,query[i][1]--;
    query[i][2] = i;
  }
  sort(query.begin(), query.end(), func);
  int block = -1;
  vl cnt(200001, 0), ans(Q);
  ll sum = 0;
  for (int i = 0; i < Q; i++) {
    int now = query[i][0]/W;
    int ln = query[i][0], rn = query[i][1];
    if (now != block) {
      fill(cnt.begin(), cnt.end(), 0);
      sum = 0;
      for (int j = ln; j <= rn; j++) {
        if (cnt[A[j]] < 2) cnt[A[j]] = cnt[A[j]];
        else sum += cnt[A[j]]*(cnt[A[j]] - 1)/2;
        cnt[A[j]]++;
      }
      block = now;
    }
    else {
      int lb = query[i - 1][0], rb = query[i - 1][1];
      for (int j = rb + 1; j <= rn; j++) {
        if (cnt[A[j]] < 2) cnt[A[j]] = cnt[A[j]];
        else sum += cnt[A[j]]*(cnt[A[j]] - 1)/2;
        cnt[A[j]]++;
      }
      if (ln <= lb) {
        for (int j = ln; j < lb; j++) {
          if (cnt[A[j]] < 2) cnt[A[j]] = cnt[A[j]];
          else sum += cnt[A[j]]*(cnt[A[j]] - 1)/2;
          cnt[A[j]]++;
        }
      }
      else {
        for (int j = lb; j < ln; j++) {
          if (cnt[A[j]] < 3) cnt[A[j]] = cnt[A[j]];
          else sum -= (cnt[A[j]] - 1)*(cnt[A[j]] - 2)/2;
          cnt[A[j]]--;
        }
      }
    }
    ans[query[i][2]] = sum;
  }
  for (int i = 0; i < Q; i++) {
    cout << ans[i] << endl;
  }
  return 0;
}
