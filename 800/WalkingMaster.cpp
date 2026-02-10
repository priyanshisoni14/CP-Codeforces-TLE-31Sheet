#include <iostream>

using namespace std;

int main() {
    #ifndef ONLINE_JUDGE
        freopen("input.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
    #endif

    long long t;
    cin >> t;
    while(t--) {
        long long sx,sy,dx,dy;
        cin >> sx >> sy >> dx >> dy;

        if(dy<sy){
            cout << -1 << endl;
            continue;
        }
        else {
            long long m=dy-sy;
            if((m+sx)<dx){
                cout<<-1<<endl;
                continue;
            } 
            else {
                m+=((m+sx)-dx);
                cout<<m<<endl;
            }
        }
    }
    return 0;
}