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

struct Node {
  int len,siz;
  pair<int,int> L,R;
  bool operator==(const Node& oth) const {
		return (siz == oth.siz && len == oth.len && L == oth.L && R == oth.R);
	}
};

int main() {
  
  return 0;
}
