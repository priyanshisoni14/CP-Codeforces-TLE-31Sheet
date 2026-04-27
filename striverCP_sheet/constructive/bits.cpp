#include <iostream>
#include <string>
using namespace std;

int main() {
    #ifndef ONLINE_JUDGE
        freopen("input.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
    #endif

    int n;
    cin >> n;
    int X=0;
    while(n--){
        string s;
        cin >> s;
        if(s=="X++" || s=="++X") X++;
        else X--;
    }
    cout << X << endl;

    return 0;
}