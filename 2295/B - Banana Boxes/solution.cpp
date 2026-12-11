#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        vector<int> p(n+1);
        for(int i = 1; i <= n; i++) {
            int temp;
            cin>>temp;
            p[temp] =i;
 
        }
        int first = 1;
        long long next = 0;
        for(int i = n; i > 0; i--) {
            next += abs(first - p[i]);
            first = p[i];
        }
        cout<<next<<endl;
    }
    return 0;
}