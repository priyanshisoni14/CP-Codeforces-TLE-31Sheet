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
    cin>>t;
    while(t--){
    {
        int n;
        cin>>n;
        vector<int>arr(n);
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        sort(arr.begin(), arr.end());
        int max=arr[n-1];
        vector<int>b,c;
        for(int i=0;i<n;i++){
            if(arr[i]==max){
                c.push_back(arr[i]);
            } else {
                b.push_back(arr[i]);
            }
        }
        if(b.size()==0){
            cout<<-1<<endl;
            continue;
        } else {
            cout<<b.size()<<" "<<c.size()<<endl;
            for(int i=0;i<b.size();i++){
                cout<<b[i]<<" ";
            }
            cout<<endl;
            for(int i=0;i<c.size();i++){
                cout<<c[i]<<" ";
            }
            cout<<endl;
        }
        
    }
}
return 0;
}