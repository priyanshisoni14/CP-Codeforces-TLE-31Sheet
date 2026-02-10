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
        int n;
        int x;
        cin>>n>>x;
        vector<int>a(n);
        for(int i=0; i<n; i++){
            cin>>a[i];
        }
        int ans=0;
        if(n==0){
            cout<<x<<endl;
        }
        if(n==1){
            ans=max(abs(2*(x-a[0])),a[0]);
            cout<<ans<<endl;
        } else {
            int diff=0;
            for(int i=0; i<n-1; i++){
                diff=max(diff, abs(a[i+1]-a[i]));
            }
            ans=max(diff, max(abs(2*(x-a[n-1])),a[0]));
            cout<<ans<<endl;
        }
    }
    return 0;
}