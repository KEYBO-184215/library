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

template <typename X>
struct SegTree {
  using FX = function<X(X, X)>;
  int N,num;
  FX fx;
  const X ex;
  vector<X> data;

  SegTree(int num_, FX fx_, X ex_) : N(1), num(num_), fx(fx_), ex(ex_) {
    while(N < num) N *= 2;
    data.resize(2*N, ex);
  }

  void set(int pos, X x) {
    if (pos < 0 || num <= pos) return;
    pos += N;
    data[pos] = x;
    while(true) {
      pos /= 2;
      if (pos == 0) break;
      data[pos] = fx(data[pos*2],data[pos*2 + 1]);
    }
  }

  X prod(int l, int r) {
    if (l < 0 || num < r || l >= r) return ex;
    X lres = ex,rres = ex;
    l += N,r += N;
    while(l < r) {
      if (l%2 == 1) lres = fx(lres,data[l]),l++;
      if (r%2 == 1) r--,rres = fx(data[r],rres);
      l /= 2,r /= 2;
    }
    return fx(lres,rres);
  }
};

int main() {
  /*int N;
  cin >> N;
  using X = int;
  auto fx = [](X x1, X x2) -> X { return max(x1, x2); };
  X ex = 0;
  SegTree<X> seg(N, fx, ex);*/
  return 0;
}
