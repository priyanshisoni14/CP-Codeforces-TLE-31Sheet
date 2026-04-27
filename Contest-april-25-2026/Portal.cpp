#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif

    int t;
    cin >> t;
    while(t--){
        int n, x, y;
        cin >> n >> x >> y;
        vector<int> p(n+1);
        for(int i = 1; i <= n; i++) cin >> p[i];
        
        // Find min of M and its position in p (1-indexed)
        int min_M = INT_MAX, pos_min = x+1;
        for(int i = x+1; i <= y; i++) {
            if(p[i] < min_M) { min_M = p[i]; pos_min = i; }
        }
        
        // Find split point s (0-indexed in LR = p[1..x] + p[y+1..n])
        int s = 0;
        while(s < x && p[s+1] < min_M) s++;
        if(s == x) {
            int r_offset = 0;
            while(y + 1 + r_offset <= n && p[y + 1 + r_offset] < min_M) { r_offset++; s++; }
        }
        
        // Output LR prefix, M rotation, LR suffix
        vector<int> result;
        result.reserve(n);
        int l_part = min(s, x);
        for(int i = 1; i <= l_part; i++) result.push_back(p[i]);
        int r_part = s - l_part;
        for(int i = y+1; i <= y+r_part; i++) result.push_back(p[i]);
        for(int i = pos_min; i <= y; i++) result.push_back(p[i]);
        for(int i = x+1; i < pos_min; i++) result.push_back(p[i]);
        for(int i = l_part+1; i <= x; i++) result.push_back(p[i]);
        for(int i = y+1+r_part; i <= n; i++) result.push_back(p[i]);
        
        for(int i = 0; i < n; i++) { cout << result[i]; if(i < n-1) cout << ' '; }
        cout << '\n';
    }
    return 0;
}