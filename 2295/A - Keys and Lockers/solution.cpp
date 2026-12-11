#include <bits\stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> arr(n);
        for(int i=0; i<n; i++){
            cin>>arr[i];
        }
        bool flag = true;
        sort(arr.begin(), arr.end());
        for(int i=0; i<n; i++){
            if(arr[i] != 2 && arr[i] != 5 && arr[i] != 8 && arr[i] != 11 && arr[i] != 14){
                cout<<arr[i]<<endl;
                flag = false;
                break;
            }
        }
        if(flag) cout<<-1<<endl;
    }
    return 0;
}