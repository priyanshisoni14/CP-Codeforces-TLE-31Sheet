#include <iostream>
#include <string>
#include <unordered_map>

using namespace std;

int main(){
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif

int t;
cin>>t;
while(t--){
int n,k;
cin>>n>>k;
string s;
cin>>s;
if(n-k==1){
    cout<<"YES"<<endl;
    continue;
}
unordered_map<char,int> mp;
for(int i=0;i<n;i++){
    mp[s[i]]++;
}
int count=0;
for(auto &i:mp){
    if(i.second%2!=0){
        count++;
    }
}
if(count-k<=1){
    cout<<"YES"<<endl;
} else {
    cout<<"NO"<<endl;
}
}
return 0;
}
