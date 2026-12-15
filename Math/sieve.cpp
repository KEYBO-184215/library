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

void sieve(int N, vb &del) {
  for (int p = 2; p*p <= N; p++) {
    if (del[p]) continue;
    for (int a = p*p; a <= N; a += p) {
      del[a] = true;
    }
  }
  return;
}

int main() {
  
  return 0;
}
