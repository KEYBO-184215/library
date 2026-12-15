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

template<typename X, typename M>
struct LazySegTree {
  using FX = function<X(X, X)>; FX fx;
  using FA = function<X(X, M)>; FA fa;
  using FM = function<M(M, M)>; FM fm;
  int N;
  const X ex;
  const M em;
  vector<X> data;
  vector<M> lazy;

  LazySegTree(int N_, FX fx_, FA fa_, FM fm_, X ex_, M em_)
    : N(), fx(fx_), fa(fa_), fm(fm_), ex(ex_), em(em_), data(N_*4, ex), lazy(N_*4, em) {
    int x = 1;
    while(N_ > x) x *= 2;
    N = x;
  }
  void set(int pos, X x) {
    data[pos + N - 1] = x;
  }
  void build() {
    for (int pos = N - 2; pos >= 0; pos--) {
      data[pos] = fx(data[pos*2 + 1], data[pos*2 + 2]);
    }
  }

  // 遅延評価
  void eval(int pos) {
    if (lazy[pos] == em) return; // 更新がなければ終了
    if (pos < N - 1) { // 葉でなければ子に伝搬
      lazy[pos*2 + 1] = fm(lazy[pos*2 + 1], lazy[pos]);
      lazy[pos*2 + 2] = fm(lazy[pos*2 + 2], lazy[pos]);
    }
    // 自身を更新
    data[pos] = fa(data[pos], lazy[pos]);
    lazy[pos] = em;
    return;
  }

  // update処理
  void update_sub(int a, int b, M m, int pos, int l, int r) {
    eval(pos);
    if (a <= l && r <= b) {
      lazy[pos] = fm(lazy[pos], m);
      eval(pos);
    }
    else if (a < r && l < b) {
      update_sub(a, b, m, pos*2 + 1, l, (l + r)/2);
      update_sub(a, b, m, pos*2 + 2, (l + r)/2, r);
      data[pos] = fx(data[pos*2 + 1], data[pos*2 + 2]);
    }
  }
  // update呼び出し
  // 0 <= a <= N - 1
  // 1 <= b <= N
  void update(int a, int b, M m) {
    update_sub(a, b, m, 0, 0, N);
  }

  // クエリ処理
  X query_sub(int a, int b, int pos, int l, int r) {
    eval(pos);
    if (r <= a || b <= l) {
      return ex;
    }
    else if (a <= l && r <= b) {
      return data[pos];
    }
    else {
      X L = query_sub(a, b, pos*2 + 1, l, (l + r)/2);
      X R = query_sub(a, b, pos*2 + 2, (l + r)/2, r);
      return fx(L, R);
    }
  }
  // クエリ呼び出し
  X query(int a, int b) {
    return query_sub(a, b, 0, 0, N);
  }
};

int main() {
  /*int N;
  cin >> N;
  using X = int;
  using M = int;
  auto fx = [](X x1, X x2) -> X { return min(x1, x2); };
  auto fa = [](X x, M m) -> X { return m; };
  auto fm = [](M m1, M m2) -> M { return m2; };
  X ex = numeric_limits<int>::max();
  M em = numeric_limits<int>::max();
  LazySegTree<X, M> seg(N, fx, fa, fm, ex, em);*/
  return 0;
}
