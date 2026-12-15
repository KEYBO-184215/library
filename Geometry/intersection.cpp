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

bool inter(int p1x,int p1y, int p2x,int p2y, int q1x,int q1y, int q2x,int q2y) {
  int a = (q1x - q2x)*(p1y - q2y) - (q1y - q2y)*(p1x - q2x);
  int b = (q1x - q2x)*(p2y - q2y) - (q1y - q2y)*(p2x - q2x);
  int c = (p2x - p1x)*(q2y - p1y) - (p2y - p1y)*(q2x - p1x);
  int d = (p2x - p1x)*(q1y - p1y) - (p2y - p1y)*(q1x - p1x);
  return ((a > 0 && b < 0 || a < 0 && b > 0) && (c > 0 && d < 0 || c < 0 && d > 0));
}

int main() {
  
  return 0;
}
