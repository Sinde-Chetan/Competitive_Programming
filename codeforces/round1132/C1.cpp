#include <bits/stdc++.h>

using namespace std;
int nextprime(int x) {
  while (1) {
    bool prime = true;
    for (int d = 2; d * d <= x; d++) {
      if (x % d == 0) {
        prime = false;
        break;
      }
    }
    if (prime)
      return x;
    x++;
  }
}
int main() {
  int t;
  cin >> t;
  while (t--) {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) {
      cin >> x;
      cout << nextprime(x) << ' ';
    }
    cout << "\n";
  }
}
