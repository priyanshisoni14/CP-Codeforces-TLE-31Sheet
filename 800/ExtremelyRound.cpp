#include <iostream>
#include <vector>
using namespace std;

    
    bool check(long long n){
        long long zerocount=0;
        long long digitcount=0;
        while(n){
            if(n%10==0)
            zerocount++;
            digitcount++;
            n/=10;
        }
        return zerocount==digitcount-1;
    }
int main(){
    #ifndef ONLINE_JUDGE
    freopen("input.txt","r",stdin);
    freopen("output.txt","w",stdout);
    #endif
    
    vector<long long> v;
    for(int i=1;i<999999;i++){
        if(check(i)){
            v.push_back(i);
        }
    }

    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        long long ans=0;
        for(int i=1; i<v.size(); i++){
            if(v[i]<=n){
                ans++;
            } else {
                break;
            }
        }
        cout<<ans+1<<endl;
    }
    return 0;
}