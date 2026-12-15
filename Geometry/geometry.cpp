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

ll GCD(ll A, ll B) {
  if (A%B == 0) return B;
  return GCD(B, A%B);
}

struct point {
  ll x,y;
  bool operator==(const point& other) const { return (x == other.x && y == other.y); }
  bool operator!=(const point& other) const { return !(*this == other); }
};

point Tan(point p, point q) {
  if (p.x > q.x) swap(p, q);
  ll xd = q.x - p.x, yd = q.y - p.y;
  point res;
  if (xd == 0) {
    res.x = 0, res.y = 1;
  }
  else if (yd == 0) {
    res.x = 1, res.y = 0;
  }
  else {
    ll gcd = GCD(xd, abs(yd));
    res.x = xd/gcd, res.y = yd/gcd;
  }
  return res;
}

ll distsq(point p, point q) {
  ll xd = p.x - q.x, yd = p.y - q.y;
  return xd*xd + yd*yd;
}

ll area(point a, point b) {
  return a.x*b.y - a.y*b.x;
}

int main() {
  
  return 0;
}
