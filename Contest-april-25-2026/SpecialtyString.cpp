#include <iostream>
#include <stack>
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
        stack<char>st;
        for(int i=0; i<n; i++){
            if(!st.empty() && st.top()==s[i]){
                st.pop();
            }else{
                st.push(s[i]);
            }
        }
        if(st.empty()){
            cout<<"YES"<<endl;
        }else{
            cout<<"NO"<<endl;
        }
    }
}