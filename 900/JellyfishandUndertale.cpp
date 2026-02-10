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
        long long a,b,n;
        cin>>a>>b>>n;
        vector<long long> x(n);
        for(long long i = 0; i < n; i++){
            cin>>x[i];
        }
        long long maxtime=b;
        for(int i = 0; i < n; i++){
            maxtime+=min(x[i],a-1);
        }
        cout<<maxtime<<endl;
        
    }
    return 0;
}