#include <bits/stdc++.h>
using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int n, m;
    cin >> n >> m;
    string p, q;
    cin >> p >> q;

    vector<int> cnt(26, 0);
    for (char c : p)
      cnt[c - 'a']++;
    for (char c : q)
      cnt[c - 'a']--;

    bool ok = true;
    for (int i = 0; i < 26; i++) {
      int need = (i == 's' - 'a' || i == 'i' - 'a' || i == 'x' - 'a') ? 1 : 0;
      if (cnt[i] != need) {
        ok = false;
        break;
      }
    }
    cout << (ok ? "YES" : "NO") << "\n";
  }
}
