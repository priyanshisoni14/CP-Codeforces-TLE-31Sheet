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
        int x,k;
        cin>>x>>k;
        if(x%k!=0 || k>x){
            cout<<1<<endl;
            cout<<x<<endl;
        }
        else {
            vector<int> vis(x+1,0);
            int maxi=INT_MIN;
            for(int i=0;i<x;i++){
                if(i%k==0) vis[i]=1;
                else {
                    maxi=max(maxi,i);
                }
            }
            cout<<2<<endl;
            cout<<maxi<<" "<<x-maxi<<endl;
            
        }
    }
    return 0;
}