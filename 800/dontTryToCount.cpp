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
        int n,m;
        cin>>n>>m;
        string x, s;
        cin>>x;
        cin>>s;
        int ops=0;
        while((int)x.size()<m){
            x+=x;
            ops++;
        }
        while((int)x.size()<=50){
            if(x.find(s)<x.size()){
                cout<<ops<<endl;
                break;
            }
            x+=x;
            ops++;
        }
        if((int)x.size()>50){
            cout<<-1<<endl;
        }
    }
    return 0;
}