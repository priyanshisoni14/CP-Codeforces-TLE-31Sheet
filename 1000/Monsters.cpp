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
        int n,k;
        cin>>n>>k;
        vector<pair<long long,long long>> a(n);
        for(int i=0;i<n;i++){
            cin>>a[i].first;
            a[i].second=i+1;
        }
        for(int i=0; i<n; i++){
            a[i].first=a[i].first%k;
            if(a[i].first==0) a[i].first=k;
        }
        sort(a.begin(),a.end() , [](pair<long long,long long> x, pair<long long,long long> y){
            if(x.first!=y.first) return x.first>y.first;
            return x.second<y.second;
        });
        for(int i=0; i<n; i++){
            cout<<a[i].second<<" ";
        }
        cout<<endl;
    }
    return 0;
        
}
