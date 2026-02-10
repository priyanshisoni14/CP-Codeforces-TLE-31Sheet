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
        vector<char>a(n);
        for(int i=0; i<n; i++){
            cin>>a[i];
        }
        int total=0;
        int cnt=0;
        
        for(int i=0; i<n; i++){
            if(a[i]=='.'){
                cnt++;
                total++;
            if(cnt==3){
                total=2;
                break;
            }
            }
            else if(a[i]=='#'){
                cnt=0;
            }
        }
        cout<<total<<endl;
    }
    return 0;
}