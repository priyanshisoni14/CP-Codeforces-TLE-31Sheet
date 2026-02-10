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
        string s;
        cin>>s;
        int zero=0;
        int one=0;
        for(int i=0;i<s.length();i++){
            if(s[i]=='0'){
                zero++;
            } else {
                one++;
            }
        }
        int t=0;
        for(int i=0;i<s.length();i++){
            if(s[i]=='0' && one>0){
                t++;
                one--;
            } 
            else if(s[i]=='1' && zero>0){
                t++;
                zero--;
            } else {
                break;
            }
        }
        cout<<s.length()-t<<endl;
    }

    return 0;
}