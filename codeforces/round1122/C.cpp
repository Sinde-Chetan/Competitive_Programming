#include <bits/stdc++.h>

using namespace std;

int main() {

  int t;
  cin >> t;
  while (t--) {
    int n;
    cin >> n;
    string s;
    cin >> s;
    if (s[0] == '1') {
      cout << n - 1 << "\n";
      continue;
    }
    int cnt1 = 0;
    int cnt0 = 0;
    for (int i = 0; i < n; i++) {
      if (s[i] == '0' && cnt1 == 0)
        continue;
      if (s[i] == '1')
        cnt1++;
      else if (s[i] == '0')
        cnt0++;
    }
    cout << min(cnt0, cnt1) << "\n";
  }
}
