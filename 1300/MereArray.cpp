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
        long long n;
        cin>>n;
        vector<long long> a(n);
        long long mini=INT_MAX;
        for(long long i = 0; i < n; i++){
            cin>>a[i];
            mini=min(mini,a[i]);
        }
        vector<long long> b =a;
        sort(b.begin(),b.end());
        bool flag=true;
        for(long long i = 0; i < n; i++){
            if(a[i]!=b[i]){
                if(a[i]%mini!=0){
                    flag=false;
                    break;
                }
            }
        }
        if(flag){
            cout<<"YES"<<endl;
        } else {
            cout<<"NO"<<endl;
        }
    }
    return 0;
}