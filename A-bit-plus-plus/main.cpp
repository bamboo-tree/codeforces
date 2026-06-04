#include <bits/stdc++.h>
using namespace std;

int n, x = 0;
string op;

int main() {
  cin >> n;
  while(n > 0) {
    cin >> op;
    if(op[0] == '+' || op[2] == '+') {
      x++;
    }
    else if(op[0] == '-' || op[2] == '-') {
      x--;
    }
    n--;
  }
  cout << x << "\n";
  return 0;
}
