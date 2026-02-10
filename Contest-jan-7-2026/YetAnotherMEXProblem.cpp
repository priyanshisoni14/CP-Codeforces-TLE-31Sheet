#include <iostream>
#include <vector>
using namespace std;

int main(){
    #ifndef ONLINE_JUDGE
        freopen("input.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
    #endif

    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<int>arr(n);
        vector<int>freq(n+2,0);
        for(int i=0;i<n;i++){
            cin>>arr[i];
            if(arr[i] <= n ) freq[arr[i]]++;
        }
        int mex=0;
        while(freq[mex]>0) mex++;
        int ans=mex;
        if(ans>k-1) ans=k-1;
        cout<<ans<<endl;
    }
    return 0;
}