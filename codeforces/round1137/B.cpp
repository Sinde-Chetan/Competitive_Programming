#include <bits/stdc++.h>

using namespace std;

int main() {

  int t;
  cin >> t;
  while (t--) {
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for (auto &x : a)
      cin >> x;

    int rep = n - k + 1;
    vector<int> same;
    int cont = 1;
    for (int i = 0; i < n - 1; i++) {
      if (a[i] == a[i + 1]) {
        cont++;
      } else {
        same.push_back(cont);
        cont = 1;
      }
    }
    same.push_back(cont);
    int ans = 0;
    for (int i = 0; i < same.size(); i++) {
      int res = same[i] - rep + 1;
      if (res > 0)
        ans += res;
    }
    cout << ans << "\n";
  }
}
