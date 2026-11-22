#include <bits\stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>arr(n);
        int count2 = 0;
        for(int i=0; i<n; i++){
            cin>>arr[i];
            if(arr[i] == 2) count2++;
        }
        if(count2 ==0) cout<<1<<endl;
        else if(count2 %2 ==0){
            int temp = count2/2;
            int i=0;
            while(temp > 0){
                if(arr[i] == 2) temp--;
                i++;
            }
            cout<<i<<endl;
 
        }else{
            cout<<-1<<endl;
        }
    }
    return 0;
}