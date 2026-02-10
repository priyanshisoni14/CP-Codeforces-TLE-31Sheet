#include <iostream>
#include <vector>

using namespace std;
bool solve(int n, int k, int x, vector<int> &arr){
    if(n==0){
        return true;
    }
    for(int i=1; i<=k; i++){
        if(i==x) continue;
        if(i>n) break;
        
        arr.push_back(i);
        if(solve(n-i,k,x,arr)){
            return true;
        }
        arr.pop_back();
    }
    return false;
}
int main(){
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif

    int t;
    cin>>t;
    while(t--){
        int n,k,x;
        cin>>n>>k>>x;
        vector<int> arr;
        
        if(solve(n,k,x,arr)){
            cout<<"YES"<<endl;
            cout<<arr.size()<<endl;
            for(int i=0; i<arr.size(); i++){
                cout<<arr[i]<<" ";
            }
            cout<<endl;
        } else {
            cout<<"NO"<<endl;
        }
    }
}