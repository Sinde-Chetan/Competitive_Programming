#include <bits/stdc++.h>

using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int a, b;
    cin >> a >> b;
    if (a == b) {
      cout << "0\n";
      continue;
    }
    if (__gcd(a, b) == 1) {
      cout << "1\n";
      cout << b - a << "\n";
      continue;
    }
    bool found = false;
    for (int i = a + 1; i < b; i++) {
      if (__gcd(a, i) == 1 && __gcd(i, b) == 1) {
        cout << "2\n";
        cout << i - a << ' ' << b - i << "\n";
        found = true;
        break;
      }
    }
    if (found)
      continue;
    int diff = b - a;
    vector<int> jump(diff + 1, 1e9);
    vector<int> prev(diff + 1, -1);
    jump[0] = 0;

    for (int i = 1; i <= diff; i++) {
      for (int j = 0; j < i; j++) {
        if (__gcd(j + a, i + a) == 1 && jump[j] + 1 < jump[i]) {
          jump[i] = jump[j] + 1;
          prev[i] = j;
        }
      }
    }
    vector<int> move;
    for (int i = diff; i > 0; i = prev[i]) {
      move.push_back(i - prev[i]);
    }
    reverse(move.begin(), move.end());
    cout << move.size() << "\n";
    for (int x : move)
      cout << x << ' ';
    cout << "\n";
  }
}
