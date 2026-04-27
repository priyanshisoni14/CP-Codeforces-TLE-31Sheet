#include <iostream>
#include <vector>
using namespace std;

static const int MAXN = 400000 + 5;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    #ifndef ONLINE_JUDGE
        freopen("input.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
    #endif 

    vector<int> tau(MAXN, 0);

    for (int d = 1; d < MAXN; ++d) {
        for (int m = d; m < MAXN; m += d) {
            tau[m]++;
        }
    }

    int t;
    cin >> t;

    while(t--){
        int x, y;
        cin >> x >> y;

        if(x == y){
            cout << 1 << '\n';

            bool first = true;
            for (int i = 0; i < x; ++i) {
                if (!first) cout << ' ';
                cout << 1;
                first = false;
            }
            for (int i = 0; i < y; ++i) {
                if (!first) cout << ' ';
                cout << -1;
                first = false;
            }
            cout << '\n';
        }
        else{
            int diff = abs(x - y);
            cout << tau[diff] << '\n';

            bool first = true;

            if (x > y) {
                for (int i = 0; i < x; ++i) {
                    if (!first) cout << ' ';
                    cout << 1;
                    first = false;
                }
                for (int i = 0; i < y; ++i) {
                    if (!first) cout << ' ';
                    cout << -1;
                    first = false;
                }
            } else {
                for (int i = 0; i < y; ++i) {
                    if (!first) cout << ' ';
                    cout << -1;
                    first = false;
                }
                for (int i = 0; i < x; ++i) {
                    if (!first) cout << ' ';
                    cout << 1;
                    first = false;
                }
            }

            cout << '\n';
        }
    }

    return 0;
}