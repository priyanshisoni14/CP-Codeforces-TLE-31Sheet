#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    #ifndef ONLINE_JUDGE
        freopen("input.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
    #endif
    
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        vector<int> v(n);
        for(int i = 0; i < n; i++) {
            cin >> v[i];
        }
        sort(v.begin(), v.end());
        if(v[0]==v[n-1]){
            cout << "NO" << endl;
            continue;
        } else {
            cout << "YES" << endl;
            cout<< v[n-1] << " ";
            for(int i = 0; i < n-1; i++){
                cout << v[i] << " ";
            }
        }
        cout << endl;
    }
    return 0;

}