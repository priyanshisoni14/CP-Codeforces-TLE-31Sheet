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
        int cnt0=0;
        int cnt1=0;
        vector<int> a(n);
        for(int i = 0; i < n; i++){
            cin>>a[i];
            if(a[i]==0) cnt0++;
            if(a[i]==1) cnt1++;
        }

        if(cnt0==0){
            cout<<"NO"<<endl;
        } 
        else if(cnt0>1 && cnt1==0){
            cout<<"NO"<<endl;
        } else {
            cout<<"YES"<<endl;
        }

    }
    return 0;
}