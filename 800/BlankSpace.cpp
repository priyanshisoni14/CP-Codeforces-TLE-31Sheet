#include <iostream>
#include <vector>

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
        vector<int> arr(n);
        for(int i = 0; i < n; i++) {
            cin >> arr[i];
        }
        int first =0;
        for(int i = 0; i < n; i++) {
            if(arr[i]==0){
                first = i;
                break;
            }
        }
        int count =0;
        int maxi=INT_MIN;
        for(int i =first; i < n; i++) {
            if(arr[i]==0){
                count++;
                maxi=max(maxi,count);
            }
            else{
                maxi=max(maxi,count);
                count=0;
                
            }
        }
        cout << maxi << endl;
    }
    return 0;
}