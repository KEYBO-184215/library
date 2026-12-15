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

vi suffix_array_build(string S) {
  int siz = S.size();
  int alphabet = 128; // 変更可
  // p[i] = 辞書順i番目の接尾辞がどこから始まるか
  // c[i] = iから始まる接尾辞の同類値
  // count ... カウントソート
  vi p(siz), c(siz), count(max(alphabet, siz), 0);

  // k = 0
  for (int i = 0; i < siz; i++) count[S[i]]++;
  for (int i = 1; i < alphabet; i++) count[i] += count[i - 1];
  for (int i = 0; i < siz; i++) {
    count[S[i]]--;
    p[count[S[i]]] = i;
  }
  c[p[0]] = 0;
  int classes = 1;
  for (int i = 1; i < siz; i++) {
    if (S[p[i]] != S[p[i - 1]]) classes++;
    c[p[i]] = classes - 1;
  }

  // k = 1 ... log(siz) + 1
  vi pn(siz), cn(siz);
  for (int k = 0; (1 << k) < siz; k++) {
    for (int i = 0; i < siz; i++) {
      pn[i] = p[i] - (1 << k);
      if (pn[i] < 0) pn[i] += siz;
    }
    fill(count.begin(), count.begin() + classes, 0);
    for (int i = 0; i < siz; i++) count[c[pn[i]]]++;
    for (int i = 1; i < classes; i++) {
      count[i] += count[i - 1];
    }
    for (int i = siz - 1; i >= 0; i--) {
      count[c[pn[i]]]--;
      p[count[c[pn[i]]]] = pn[i];
    }
    cn[p[0]] = 0;
    classes = 1;
    for (int i = 1; i < siz; i++) {
      pair<int, int> cur = {c[p[i]], c[(p[i] + (1 << k))%siz]};
      pair<int, int> prev = {c[p[i - 1]], c[(p[i - 1] + (1 << k))%siz]};
      if (cur != prev) classes++;
      cn[p[i]] = classes - 1;
    }
    c.swap(cn);
  }
  return p;
}

vi Suffix_Array(string S) {
  S += "`";
  vi SA = suffix_array_build(S);
  SA.erase(SA.begin());
  return SA;
}

int calc_LCP(string &S, int pos1, int pos2, int lcp) {
  while(S[pos1 + lcp] == S[pos2 + lcp]) lcp++;
  return lcp;
}

vi LCP_Array(string S, vi SA) {
  S += "/0"; // '$'みたいな

  // suffixの長さ順に計算する
  // suffixの長さ順にSA内での順番を並べる
  int siz = SA.size();
  vi rank(siz);
  for (int i = 0; i < siz; i++) {
    rank[SA[i]] = i;
  }

  int LCP = 0;
  vi LCPArray(siz);
  for (int i = 0; i < siz; i++) {
    // suffix arrayのindex番目(= 長い順でi番目)のLCPを計算する
    int index = rank[i];
    int pos1 = SA[index];
    // indexが最後なら、比較するものがないのでcon
    if (index == siz - 1) {
      LCP = 0;
      LCPArray[index] = 0;
      continue;
    }
    int pos2 = SA[index + 1];
    LCP = calc_LCP(S, pos1, pos2, LCP);
    LCPArray[index] = LCP;

    // 次に見るのは1文字削ったもの
    LCP--;
    if (LCP <= 0) LCP = 0;
  }
  return LCPArray;
}

int main() {
  /*string S;
  cin >> S;
  vi SA = Suffix_Array(S);
  for (auto x : SA) cout << x << " ";
  cout << endl;
  vi LCPArray = LCP_Array(S, SA);*/
  return 0;
}
