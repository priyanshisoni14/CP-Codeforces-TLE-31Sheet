#include <iostream>
#include <vector>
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
        int maxi=INT_MIN;
        vector<int> a(n);
        for(int i=0; i<n; i++){
            cin>>a[i];
            maxi=max(maxi,a[i]);
        }
        int cnt=0;
        for(int i=0; i<n; i++){
            if(a[i]==maxi)cnt++;
        }
        cout<<cnt<<endl;
    }
}