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

struct Pos {
  ll x,y;
  bool operator==(const Pos& other) const { return (x == other.x && y == other.y); }
  bool operator!=(const Pos& other) const { return !(*this == other); }
  bool operator<(const Pos& other) const { return (x == other.x ? y < other.y : x < other.x); }
};

// 外積
ll cross(Pos &a, Pos &b, Pos &c) {
  return ((b.x - a.x)*(c.y - a.y) - (b.y - a.y)*(c.x - a.x));
}

void convex_hull(vector<Pos> &ps, vector<Pos> &qs) {
  sort(ps.begin(),ps.end());
  qs.clear();
  qs.reserve(ps.size());
  int N = ps.size();

  // 上側凸包
  for (auto p : ps) {
    while(qs.size() > 1 && cross(qs[qs.size() - 2],qs[qs.size() - 1],p) > 0) {
      qs.pop_back();
    }
    qs.push_back(p);
  }

  // 下側凸包
  int t = qs.size();
  for (int i = N - 2; i >= 0; i--) {
    Pos &p = ps[i];
    while(qs.size() > t && cross(qs[qs.size() - 2],qs[qs.size() - 1],p) > 0) {
      qs.pop_back();
    }
    qs.push_back(p);
  }
  qs.pop_back();
}

int main() {
  
  return 0;
}
