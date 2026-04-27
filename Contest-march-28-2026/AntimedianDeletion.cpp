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
        while (t--) {
        int n;
        cin >> n;
        for (int i = 0; i < n; ++i) {
            int x;
            cin >> x;
        }
        if (n == 1) {
            cout << 1 << '\n';
            continue;
        }
        for (int i = 0; i < n; ++i) {
            if (i) {
                cout << ' ';
            }
            cout << 2;
        }
        cout << '\n';
    }
return 0;
}