#include <iostream>
#include <string>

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
        string s;
        cin >> s;
        int start=0; 
        int end=n-1;
        int ans=0;
        while(start<=end){
            if(s[start]==s[end]){
                ans=end-start+1;
                break;
            }
            start++;
            end--;
        }
        cout << ans << endl;
    }
    return 0;
    
}