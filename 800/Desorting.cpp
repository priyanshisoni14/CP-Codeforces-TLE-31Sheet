#include <iostream>
#include <vector>
#include <climits>
#include <cmath>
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
        cin>>n;
        vector<int> arr(n);
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        bool sorted = true;
        int mini=INT_MAX;
        for(int i=1;i<n;i++){
            if(arr[i]<arr[i-1]){
                sorted = false;
                break;
            }
        }
        if(!sorted){
            cout<<0<<endl;
        } else {
            for(int i=0;i<n-1;i++){
                mini = min(mini, abs(arr[i]-arr[i+1]));
            }
            cout<<mini/2 + 1<<endl;
        }
    }
    return 0;
}