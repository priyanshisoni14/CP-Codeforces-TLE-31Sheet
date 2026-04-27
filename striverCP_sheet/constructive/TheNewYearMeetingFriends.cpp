#include <iostream>
#include<vector>
#include <algorithm>
using namespace std;

int main(){
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif
    
    vector<int> a(3);
    for(int i=0;i<3;i++) cin >> a[i];
    sort(a.begin(), a.end());
    int ans = 0;
    ans+=a[1]-a[0];
    ans+=a[2]-a[1];
    cout << ans << endl;

    return 0;
}