#include <iostream>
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
        vector<int> arr(n);
        int posone=0;
        int negone=0;
        for(int i=0;i<n;i++){
            cin>>arr[i];
            if(arr[i]==1) posone++;
            else negone++;
        }
        int op=0;
        while(posone<negone || negone%2==1){
            op++;
            negone--;
            posone++;
        }
        cout<<op<<endl;
    }
    return 0;
}