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
        int n;
        cin>>n;
        vector<int>a(n);
        for(int i=0; i<n; i++){
            cin>>a[i];
        }
        vector<int>b=a;
        sort(b.begin(),b.end());
        if(a==b){
            cout<<n<<endl;
        }else{
            cout<<1<<endl;
        }
        
    }
}
