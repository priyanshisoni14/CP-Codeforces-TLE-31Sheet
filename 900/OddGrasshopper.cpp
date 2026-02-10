#include <iostream>

using namespace std;

int main(){
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif

    int t;
    cin>>t;
    while(t--){
        long long x,n;
        cin>>x>>n;
        
        long long finalpos=0;
        if(n%4==0){
            finalpos=0;
        }
        else if(n%4==1){
            finalpos=-n;
        }
        else if(n%4==2){
            finalpos=1;
        } else if(n%4==3){
            finalpos=n+1;
        }

        if(x%2==0){
            cout<<x+finalpos<<endl;
        }else {
            cout<<x-finalpos<<endl;
        }
        
    }
    return 0;
}