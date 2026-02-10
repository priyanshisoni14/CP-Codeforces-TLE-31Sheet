#include <iostream>
using namespace std;

int main(){
    #ifndef ONLINE_JUDGE
        freopen("input.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
    #endif

    int t;
    cin>>t;
    while(t--){
        int n,m,k;
        cin>>n>>m>>k;

        int left=k-1;
        int right=n-k;
        int ans=1;
        for(int l=1; l<=n; ++l){
            int cost=2*l-1;
            if(cost>m) break;
            int days=m-cost;
            if(l<=left){
                int side=min(l,right);
                side=min(side,days);
                ans=max(ans,l+side+1);

            }
            if(l<=right){
                int side=min(l,left);
                side=min(side,days);
                ans=max(ans,l+side+1);
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}