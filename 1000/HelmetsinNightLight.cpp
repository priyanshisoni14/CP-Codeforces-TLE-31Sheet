#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif

    long long t;
    cin>>t;
    while(t--){
        long long n,p;
        cin>>n>>p;
        vector<long long> a(n), b(n);
        for(long long i=0;i<n;i++){
            cin>>a[i];
        }
        for(long long i=0;i<n;i++){
            cin>>b[i];
        }
        vector<pair<long long,long long>> v(n);
        for(long long i=0;i<n;i++){
            v[i] = {b[i],a[i]};
        }

        sort(v.begin(),v.end());

        long long mincost=p;
        long long shared=1;

        for(auto it: v){
            long long cost=it.first;
            long long count=it.second;

            if(cost>=p){
                break;
            }
            if(count+shared>n){
                mincost+=(n-shared)*cost;
                shared=n;
                break;
            }
            else{
                mincost+=count*cost;
                shared+=count;
            }
        }
        mincost+=(n-shared)*p;
        cout<<mincost<<endl;
    }
    return 0;
}