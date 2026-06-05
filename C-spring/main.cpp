#include <bits/stdc++.h>
#define ll long long
using namespace std;

ll t, a, b, c, m, aa, bb, cc, af, bf, cf;

// silly me...
ll lcm(ll a, ll b) {
  return (a / gcd(a, b)) * b;
}

int main() {
  cin >> t;
  while(t > 0) {
    cin >> a >> b >> c >> m;

    ll lcm_a_b = lcm(a, b); 
    ll lcm_a_c = lcm(a, c); 
    ll lcm_c_b = lcm(c, b); 
    ll lcm_a_b_c = lcm(lcm(lcm_a_b, lcm_a_c), lcm_c_b);

    // convert to sizes
    a         = m / a;
    b         = m / b;
    c         = m / c;
    lcm_a_b   = m / lcm_a_b;
    lcm_a_c   = m / lcm_a_c;
    lcm_c_b   = m / lcm_c_b;
    lcm_a_b_c = m / lcm_a_b_c;

    // remove overlaps
    lcm_a_b -= lcm_a_b_c;
    lcm_a_c -= lcm_a_b_c;
    lcm_c_b -= lcm_a_b_c;
    a       -= lcm_a_b_c + lcm_a_b + lcm_a_c;
    b       -= lcm_a_b_c + lcm_a_b + lcm_c_b;
    c       -= lcm_a_b_c + lcm_a_c + lcm_c_b;

    aa = (6*a) + (3*lcm_a_b) + (3*lcm_a_c) + (2*lcm_a_b_c);
    bb = (6*b) + (3*lcm_a_b) + (3*lcm_c_b) + (2*lcm_a_b_c);
    cc = (6*c) + (3*lcm_c_b) + (3*lcm_a_c) + (2*lcm_a_b_c);
    
    cout << aa << " " << bb << " " << cc << "\n";
    t--;
  } 

  return 0;
}
