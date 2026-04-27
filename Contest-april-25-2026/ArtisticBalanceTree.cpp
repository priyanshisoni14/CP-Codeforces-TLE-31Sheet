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
        int n, m;
        cin >> n >> m;

        vector<long long> a(n);
        for(int i = 0; i < n; i++) cin >> a[i];

        long long oddcnt = 0, evencnt = 0;
        for(int i= 0; i < m; i++){
            long long x; cin >> x;
            if(x % 2 == 0) evencnt++;
            else oddcnt++;
        }

        vector<long long> even, odd;
        for(int i = 0; i < n; i++){
            if((i + 1) % 2 == 0) even.push_back(a[i]);
            else odd.push_back(a[i]);
        }

        sort(even.rbegin(), even.rend());
        sort(odd.rbegin(), odd.rend());

        long long total = 0;
        for(int i = 0; i < n; i++) total += a[i];

        long long marked = 0;

      
        bool odd_marked_any = false;
        long long oi = 0;
        while(oi < oddcnt && oi < (long long)odd.size() && odd[oi] > 0){
            marked += odd[oi++];
            odd_marked_any = true;
        }
      
        if(!odd_marked_any && oddcnt > 0 && !odd.empty()){
            marked += odd[0]; 
        }

 
        bool even_marked_any = false;
        long long ei = 0;
        while(ei < evencnt && ei < (long long)even.size() && even[ei] > 0){
            marked += even[ei++];
            even_marked_any = true;
        }
        if(!even_marked_any && evencnt > 0 && !even.empty()){
            marked += even[0]; 
        }

        cout << total - marked << "\n";
    }
}