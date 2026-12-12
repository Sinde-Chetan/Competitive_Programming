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
    stack<int> st;
    vector<int> ans;
    for (int i = 1; i <= n; i++) {
      if (s[i - 1] == '3')
        continue;
      if (s[i - 1] == '1')
        st.push(i);
      if (s[i - 1] == '2') {
        if (st.empty())
          continue;
        else {
          st.pop();
          ans.push_back(i);
        }
      }
    }
    while (!st.empty()) {
      ans.push_back(st.top());
      st.pop();
    }
    sort(ans.begin(), ans.end());
    cout << ans.size() << '\n';
    for (auto x : ans) {
      cout << x << " ";
    }
    cout << '\n';
  }
}
