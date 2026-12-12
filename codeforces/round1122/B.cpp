#include <bits/stdc++.h>

using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    long long a, b, c;
    cin >> a >> b >> c;
    if (a >= b) {
      cout << a + c - b << "\n";
      continue;
    }
    cout << max(b - a, abs(a + c - b)) << "\n";
  }
}
