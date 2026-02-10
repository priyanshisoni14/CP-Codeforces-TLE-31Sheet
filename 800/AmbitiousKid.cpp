#include <iostream>
#include <vector>
#include <climits>Buttons
using namespace std;

int main(){
    #ifndef ONLINE_JUDGE
        freopen("input.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
    #endif

    int n;
    cin>>n;
    vector<int>arr(n);
    int mini=INT_MAX;
    for(int i=0;i<n;i++){
        cin>>arr[i];
        if(arr[i]<0){
            arr[i]= -arr[i];
        }
        mini=min(mini,arr[i]);
    }
   
        cout<<mini<<endl;


    return 0;
}