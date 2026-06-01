#include <bits/stdc++.h>
using namespace std;

int a;
string ans;

void solution() {
  if (a%2 == 1) {
    ans = "NO";
  }
  if (a/2 > 1) {
    ans = "YES";
  }
  ans = "NO";
}

int main() {
  cin >> a;
  solution();
  cout << ans << "\n";
  return 0;
}
