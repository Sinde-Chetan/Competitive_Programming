#include <bits/stdc++.h>

using namespace std;

int main() {

  int t;
  cin >> t;
  while (t--) {
    int n, k;
    cin >> n >> k;
    long long p;
    cin >> p;

    vector<long long> a(n);
    for (auto &x : a)
      cin >> x;

    sort(a.begin(), a.end());

    int i = 1;
    long long joy = 0;
    long long sum = 0;
    int x = n / k;
    while (i <= x * k) {
      sum += a[i - 1];
      if (i % k == 0) {
        if (p > sum) {
          joy += p;
        } else {
          joy += sum;
        }
        sum = 0;
      }
      i++;
    }
    while (i <= n) {
      joy += a[i - 1];

      i++;
    }
    cout << joy << "\n";
  }
}
