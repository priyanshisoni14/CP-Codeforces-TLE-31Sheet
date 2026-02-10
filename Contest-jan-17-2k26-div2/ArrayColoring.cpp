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
        int n;
        cin >> n;
        vector<int> a(n);
        for(int i = 0; i < n; i++){
            cin>>a[i];
        }
        vector<pair<int,bool> > b(n);
        bool clr=0;
        for(int i = 0; i < n; i++){
            b[i]={a[i],clr};
            clr=!clr;
        }
        bool flag=true;
        sort(b.begin(),b.end());
        for(int i = 0; i < n-1; i++){
            if(b[i].second==b[i+1].second){
                flag=false;
                break;
            }
        }
        if(flag){
            cout<<"YES"<<endl;
        } else {
            cout<<"NO"<<endl;
        }
    }
    return 0;
}