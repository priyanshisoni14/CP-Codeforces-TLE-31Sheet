#include <iostream>
#include <vector>
#include <algorithm>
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
        int k;
        cin>>n>>k;
        vector<int>a(n);
        for(int i=0; i<n; i++){
            cin>>a[i];
        }

        vector<int>sorted(n);
        sorted=a;
        sort(sorted.begin(),sorted.end());

        if(k==1){
            if(a==sorted){
                cout<<"YES"<<endl;
            } else{
                cout<<"NO"<<endl;
            }
        }
        else{
            cout<<"YES"<<endl;
        }
    }

return 0;
}
