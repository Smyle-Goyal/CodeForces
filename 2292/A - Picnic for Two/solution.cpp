#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while(t--) {
        int l , a , b;
        cin >> l >> a >> b;
 
        int gcd_AL = __gcd(a , l);
        int gcd_BL = __gcd(b , l);
 
        int finalLcm = (gcd_AL / __gcd(gcd_AL,gcd_BL)) * gcd_BL;
        cout << l / finalLcm << endl;
    }
    return 0;
}