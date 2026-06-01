#include <bits/stdc++.h>
using namespace std;

int n;
string w;

int main() {
  cin >> n;
  
  for(int i = 0; i < n; i++) {
    cin >> w;
    int s = w.length();
    if(s <= 10) {
      cout << w << "\n";
    }
    else {
      cout << w[0] << s-2 << w[s-1] << "\n";
    }
  }

  return 0;
}
