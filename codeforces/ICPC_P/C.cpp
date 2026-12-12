#include <bits/stdc++.h>

using namespace std;

int main() {

  int t;
  cin >> t;
  while (t--) {
    long long c;
    cin >> c;
    if (c == 1) {
      cout << "88 71" << "\n";
    } else if (!(c & 1)) {
      long long a = 1;
      long long b = c;
      cout << a << " " << b << "\n";
    } else {
      long long a = c - 1;
      long long b = c - 1;
      cout << a << " " << b << "\n";
    }
  }
}
