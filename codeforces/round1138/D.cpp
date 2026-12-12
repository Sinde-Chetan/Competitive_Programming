#include <bits/stdc++.h>
#include <vector>

using namespace std;

int main() {

  int t;
  cin >> t;
  while (t--) {
    int n;
    cin >> n;

    vector<long long> x(n), y(n);
    for (auto &a : x)
      cin >> a;
    for (auto &b : y)
      cin >> b;

    long long f0 = 0, f1 = 0;
    for (int i = n - 1; i >= 0; i--) {
      long long d = x[i] - y[i];
      long long n0 = max(d + f0, f1);
      long long n1 = min(-d + f1, f0);
      f0 = n0;
      f1 = n1;
    }

    if (f0 > 0)
      cout << "Sunny\n";
    else if (f0 < 0)
      cout << "Aubrey\n";
    else
      cout << "Draw\n";
  }
}
