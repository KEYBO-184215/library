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

// nCkの実際の選び方をO(n * nCk)で列挙
void BinomSearch(vvi &select, vi now, int n, int k, int pos, int took) {
  if (took == k) {
    select.push_back(now);
    return;
  }
  now[pos] = 1;
  BinomSearch(select, now, n, k, pos + 1, took + 1);
  now[pos] = 0;
  if (n - pos == k - took) return;
  BinomSearch(select, now, n, k, pos + 1, took);
  return;
}

int main() {
  
  return 0;
}
