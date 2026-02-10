#include <iostream>
#include <string>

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
        string s;
        cin>>s;
        int ans=-1;
        int cnt=0;
        for(int i=n; i>=0; i--){
            if(s[i]=='('){
                cnt++;
            } else {
                if(cnt>=2){
                    ans=n-2;
                    break;
                }
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}