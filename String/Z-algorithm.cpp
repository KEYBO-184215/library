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

vi Z_algorithm(string S) {
  int siz = S.size();
  vi Z(siz, 0);
  Z[0] = siz;
  int i = 1, j = 0;
  while(i < siz) {
    // simple
    while(i + j < siz && S[j] == S[i + j]) j++;
    Z[i] = j;

    if (j == 0) {
      i++;
      continue;
    }

    // はみ出す可能性がない分だけコピー
    int k = 1;
    while(k < j && k + Z[k] < j) {
      Z[i + k] = Z[k];
      k++;
    }
    i += k;
    j -= k;
  }
  return Z;
}

int main() {
  
  return 0;
}
