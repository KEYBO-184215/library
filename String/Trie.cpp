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

template<int char_siz, char base>
struct Trie {
  // 各頂点の情報を持つ型
  struct Node {
    vi next, end;
    int c;
    Node(int c_) : c(c_) {
      next.assign(char_siz, -1);
    }
  };
  
  // tree
  vector<Node> data;
  int cnt;
  Trie() : cnt(1) { data.push_back(Node(0)); }

  // insert
  void insert(string &S, int id) {
    int now = 0, siz = S.size();
    for (int i = 0; i < siz; i++) {
      int c = S[i] - base;
      if (data[now].next[c] == -1) {
        data[now].next[c] = cnt;
        data.push_back(Node(c));
        cnt++;
      }
      now = data[now][c];
    }
    data[now].end.push_back(id);
    return;
  }
};

int main() {
  
  return 0;
}
