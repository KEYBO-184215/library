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

vi P(13,1);
int N;

void Grouping(int pos, vi &id, int groups) {
  if (pos == N) {

    return;
  }
  for (int now = 0; now <= groups; now++) {
    id[pos] = now;
    if (now < groups) {
      Grouping(pos + 1, id, groups);
    }
    else {
      Grouping(pos + 1, id, groups + 1);
    }
    id[pos] = -1;
  }
}

int main() {
  for (int i = 1; i < 13; i++) {
    P[i] = P[i - 1]*2;
  }
  cin >> N;
  return 0;
}
