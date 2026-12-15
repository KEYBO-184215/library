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

string trans(string &bef) {
  int siz = bef.size();
  string res = "";
  for (int i = 0; i < siz; i++) {
    res.push_back(bef[i]);
    if (i + 1 < siz) res.push_back('_');
  }
  return res;
}

vi Manacher(string &S) {
  int siz = S.size(), i = 0, j = 0;
  vi R(siz);
  while(i < siz) {
    while(i - j >= 0 && i + j < siz && S[i - j] == S[i + j]) j++;
    R[i] = j;
    int k = 1;
    while(i - k >= 0 && k + R[i - k] < j) {
      R[i + k] = R[i - k];
      k++;
    }
    i += k, j -= k;
  }
  return R;
}

int main() {
  
  return 0;
}
