#include <bits/stdc++.h>
using namespace std;
 
const int MAX = 1006;
int countVal[MAX][MAX];
int dp[MAX][MAX];
 
int solve(int i , int j) {
    if(i == 0 || j == 0) {
        return 0;
    }
    if(dp[i][j] != -1) {
        return dp[i][j];
    }
    int up = solve(i-1 , j);
    int left = solve(i , j-1);
 
    return dp[i][j] = countVal[i][j] + max(up , left);
}
 
int main() {
    int t;
    cin >> t;
 
    while(t--) {
        int n;
        cin >> n;
 
        int largest1 = 0 , largest2 = 0;
        for(int i=0 ; i<n ; i++) {
            int x , y;
            cin>>x>>y;
            countVal[x][y]++;
            largest1 = max(largest1 , x);
            largest2 = max(largest2 , y);
        }
 
        for (int i = 1; i <= largest1; ++i) {
            for (int j = 1; j <= largest2; ++j) {
                dp[i][j] = -1;
            }
        }
 
        cout << solve(largest1 , largest2) << "
";
 
        for (int i = 1; i <= largest1; ++i) {
            for (int j = 1; j <= largest2; ++j) {
                countVal[i][j] = 0;
            }
        }
    }
    return 0;
}