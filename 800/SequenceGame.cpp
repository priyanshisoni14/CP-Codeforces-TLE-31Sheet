#include <iostream>
#include <vector>

using namespace std;
int main(){
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif

    long long t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        vector<long long> a(n);
        for(long long i = 0; i < n; i++){
            cin>>a[i];
        }
        vector<long long> b;
        b.push_back(a[0]);
        for(long long i = 1; i < n; i++){
            if(a[i-1]>a[i]){
                b.push_back(a[i]);
                b.push_back(a[i]);
            }
            else{
                b.push_back(a[i]);
            }
        }
        cout<<b.size()<<endl;
        for(long long i = 0; i < b.size(); i++){
            cout<<b[i]<<" ";
        }
        cout<<endl;
    }
    return 0;
}