#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif // ONLINE_JUDGE

    int t;
    cin >> t;
    while(t--){
        long long n,k;
        cin >> n >> k;
        vector<long long> v(n);
        for(int i=0;i<n;i++){
            cin >> v[i];
        }
        sort(v.begin(),v.end());
        long long count = 0;
        long long maxcnt=0;
        for(int i=1;i<n;i++){
            if(v[i] - v[i-1] <= k){
                count++;
                maxcnt = max(maxcnt,count);
            } else {
                count = 0;
            }
        }
       cout<< n-maxcnt-1 << endl;
    }
    return 0;
}