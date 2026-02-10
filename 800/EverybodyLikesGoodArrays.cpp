#include <iostream>
#include <vector>

using namespace std;

int main() {
       #ifndef ONLINE_JUDGE
       freopen("input.txt", "r", stdin);
       freopen("output.txt", "w", stdout);
       #endif

       int t;
       cin >> t;
       while(t--){
           long long n;
           cin >> n;
           vector<long long> a(n);
           for(long long i = 0; i < n; i++){
               cin >> a[i];
           }
           long long ans = 0;
           for(long long i = 0; i < n-1; i++){
               if((a[i]%2)==(a[i+1]%2)){
                   ans++;
               }
           }
           cout << ans << endl;
       }
       return 0;

}