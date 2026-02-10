#include <iostream>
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
        int n;
        cin>>n;
        unordered_map<int,int>freq;
        for(int i=0; i<n; i++){
            int x;
            cin>>x;
            freq[x]++;
        }

        if(freq.size()==1){
            cout<<"YES"<<endl;
        }
        else if(freq.size()==2){
            auto it = freq.begin();
            int c1 = it->second;
            it++;
            int c2 = it->second;

            if(abs(c1-c2)<=1){
                cout<<"YES"<<endl;
            } else{
                cout<<"NO"<<endl;
            }
        }
        else{
            cout<<"NO"<<endl;
        }
    
    }
    return 0;
}