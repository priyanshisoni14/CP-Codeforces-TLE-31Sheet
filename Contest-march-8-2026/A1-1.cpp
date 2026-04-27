#include <iostream>
using namespace std;

int main(){
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif
    
    int t;
    cin>>t;
    while(t--){
       int n;
        string s;
        cin >> n >> s;

        vector<int> pos;

        for (int i = 0; i < n; i++) {
            if (s[i] == '1') pos.push_back(i);
        }

        int ones = pos.size();
        int mx = ones;

        for (int i = 1; i < pos.size(); i++) {
            int gap = pos[i] - pos[i - 1] - 1;
            if (gap > 0) mx += gap - 1;
        }

        cout << ones << " " << mx << "\n";
    }
    return 0;
    

}