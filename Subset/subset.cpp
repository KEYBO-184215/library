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

vl subzeta(int N, vl A) {
  for (int i = 0; i < N; i++) {
    for (int j = 0; j < (1 << N); j++) {
      if ((j & (1 << i)) > 0) {
        A[j] += A[j ^ (1 << i)];
      }
    }
  }
  return A;
}

vl submobius(int N, vl A) {
  for (int i = 0; i < N; i++) {
    for (int j = 0; j < (1 << N); j++) {
      if ((j & (1 << i)) > 0) {
        A[j] -= A[j ^ (1 << i)];
      }
    }
  }
  return A;
}

vl supzeta(int N, vl A) {
  for (int i = 0; i < N; i++) {
    for (int j = 0; j < (1 << N); j++) {
      if ((j & (1 << i)) > 0) {
        A[j ^ (1 << i)] += A[j];
      }
    }
  }
  return A;
}

vl supmobius(int N, vl A) {
  for (int i = 0; i < N; i++) {
    for (int j = 0; j < (1 << N); j++) {
      if ((j & (1 << i)) > 0) {
        A[j ^ (1 << i)] -= A[j];
      }
    }
  }
  return A;
}

int main() {
  
  return 0;
}
