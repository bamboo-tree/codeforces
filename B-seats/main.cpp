#include <bits/stdc++.h>
using namespace std;

int t, n, ans;
string s;
vector<int> v;

int main() {
  cin >> t;
  while (t > 0) {
    cin >> n >> s;
    ans = 0;
    v.clear();

    for(int i = 0; i < n; i++) {
      v.push_back(s[i] - '0');
    }

    int start = -1;
    int end = 0;
    while(end < n) {
      auto it = find(v.begin() + max(start, 0), v.end(), 1);
      if(it == v.end()) {
        if(start == -2) start++;
        end = n+1;
      }
      else {
        end = it - v.begin();
        ans++;
      }
      int sub = end - start;
      ans += sub / 3;
      start = end+1;
    }

    cout << ans << "\n";

    t--;
  }

  return 0;
}
