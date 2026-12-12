#include <bits/stdc++.h>

using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int n;
    cin >> n;
    vector<int> p(n + 2);
    for (int i = 1; i <= n; i++)
      cin >> p[i];
    vector<int> L(n + 2, 0), R(n + 2, n + 1);
    stack<int> st;

    for (int i = 1; i <= n; i++) {
      while (!st.empty() && p[st.top()] > p[i]) {
        R[st.top()] = i;
        st.pop();
      }
      L[i] = st.empty() ? 0 : st.top();
      st.push(i);
    }
    long long ans = 0;
    for (int i = 1; i <= n; i++) {
      long long a = i - L[i];
      long long b = R[i] - i;
      if (min(a, b) == 1)
        ans += max(a, b);
      else
        ans += 2;
    }
    cout << ans << "\n";
  }
}
