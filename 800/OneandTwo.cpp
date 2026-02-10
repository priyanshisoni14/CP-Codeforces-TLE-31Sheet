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
    while(t--) {
        long long n;
        cin >> n;
        vector<long long> arr(n);
        long long count=0;
        for(long long i = 0; i < n; i++) {
            cin >> arr[i];
            if(arr[i]==2){
                count++;
            }
        }
        if(count%2==1){
            cout << -1 << endl;
            continue;
        } else {
            long long half=0;
            for(long long i = 0; i < n; i++) {
                if(arr[i]==2){
                    half++;
                }
                if(half==count/2){
                    cout << i+1 << endl;
                    break;
                }
            }
        }
        
    }
    return 0;
}