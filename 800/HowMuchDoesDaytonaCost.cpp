#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int main(){
    #ifndef ONLINE_JUDGE
        freopen("input.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
    #endif

    int t;
    cin >> t;
    while(t--){
        int n;
        int k;
        cin>>n>>k;
        vector<int>arr(n);
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        bool flag=false;
        for(int i=0;i<n;i++){
            if(arr[i]==k){
                flag=true;
                break;
            }        }
        if(!flag){
            cout << "NO" << endl;
            continue;
        } else {
            cout << "YES" << endl;
            continue;
        }  
    }
    return 0;
}

