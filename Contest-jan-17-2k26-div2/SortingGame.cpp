#include <iostream>
#include <string>
#include <algorithm>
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
        string s;
        cin>>s;

        string a=s;
        sort(a.begin(),a.end());
        if(a==s){
            cout<<"Bob"<<endl;
            continue;
        }else {
            int cnt0=0;
            for(char ch:s){
                if(ch=='0'){
                    cnt0++;
                }
            }

            vector<int> b;

            for(int i = 0; i < cnt0; i++){
               if(s[i]=='1'){
                   b.push_back(i+1);
               }
            }
            for(int i = cnt0; i < n; i++){
                if(s[i]=='0'){
                    b.push_back(i+1);
                }
            }
            cout<<"Alice"<<endl;
            cout<<b.size()<<endl;
            for(int i = 0; i < b.size(); i++){
                cout<<b[i]<<" ";
            }
             cout<<endl;
        }
    }
    return 0;
}