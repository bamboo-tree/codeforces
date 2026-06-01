#include <bits/stdc++.h>
using namespace std;

int tc, n, m, tmp;
vector<int> v;
bool solved;

int main() {
  cin >> tc;
  
  while(tc > 0) {
    solved = false;
    m = 0;
    cin >> n;
    v.clear();

    if(n == 1) {
      cin >> tmp;
      solved = true;
    }
    else {
      for(int i = 0; i < n; i++) {
        cin >> tmp;
        v.push_back(tmp);    
      }
    }

    if(!solved) {
      for(int i = n-1; i > 0; i--) {
        if(v[i] == 0) {
          m = -1;
          break;
        }
        if(v[i] <= v[i-1]) {
          v[i-1] /= 2;
          i+=1;
          m++;
        }
      }
    } 
    
    cout << m << "\n"; 
    tc--;
  }

  return 0;
}
