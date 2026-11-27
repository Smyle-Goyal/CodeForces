#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        long long n,k,p;
        cin >> n >> k >> p;
 
        vector<long long> arr(n);
 
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }
 
        sort(arr.begin(), arr.end());
        
        long long ans = 0;
        int temp =0;
        for (int i = 0; i + k <= n; i = i+ k) {
            long long sum = 0;
 
            for (int j = i; j < i + k; j++) sum += arr[j];
            
            if (p > sum) ans += p;
            else  ans+= sum;
 
            temp += k;
        }
        for(int i= temp; i<n; i++) ans+= arr[i];
        cout << ans << endl;
    }
    return 0;
}