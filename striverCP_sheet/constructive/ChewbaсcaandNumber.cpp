#include <iostream>
#include <string>
using namespace std;

int main() {
    #ifndef ONLINE_JUDGE
        freopen("input.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
    #endif

    string n;
    cin >> n;
    for(int i=0; i<n.size(); i++){
        char c = n[i];
        if(i==0 && c>='5' && c<'9') n[i] = '9'-c+'0';
        else if(i>0 && c>='5') n[i] = '9'-c+'0';
    }
    cout << n << endl;
    return 0;
}