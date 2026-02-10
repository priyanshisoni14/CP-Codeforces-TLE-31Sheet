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
        for(int i = 0; i < n; i++) {
            cin >> arr[i];
        }

        long long zor_arr=0;
        for(int i = 0; i < n; i++) {
            zor_arr ^= arr[i];
        }
        if(n%2==0 && zor_arr!=0){
            cout << -1 << endl;
            continue;
        }
        else if(n%2==1){
            cout << zor_arr << endl;
        }
        else{
            cout << 0 << endl;
        }
            
        
    }
    return 0;
}