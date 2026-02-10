#include <iostream>
#include <climits>
#include <algorithm>
#include <numeric>
using namespace std;

int main(){
    #ifndef ONLINE_JUDGE
        freopen("input.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
    #endif

    long long n;
    cin>>n;
    long long ans=0;
    long long mini= LLONG_MAX;
    for(long long i=1; i*i<=n; i++){
        long long a,b;
        if(n%i!=0) continue;
        a=i;
        b=n/i;
        if(__gcd(a,b)==1){
            if(mini>max(a,b)){
            mini=max(a,b);
            ans=a;
        }
        }
        else continue;
       
    }
    cout<<ans<<" "<<n/ans<<endl;
    return 0;
}