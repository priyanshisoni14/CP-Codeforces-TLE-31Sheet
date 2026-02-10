#include <iostream>

using namespace std;

int main(){
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    #endif
    long long t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;

        long long cnt2=0;
        long long cnt3=0;
        
        while(n>0 && n%2==0){
            cnt2++;
            n=n/2;
        }
        while(n>0 && n%3==0){
            cnt3++;
            n=n/3;
        }
        if(n>1 || cnt2>cnt3){
            cout<<-1<<endl;
        } else {
            cout<<(cnt3-cnt2)+cnt3<<endl;
        }
    }
     return 0;
}