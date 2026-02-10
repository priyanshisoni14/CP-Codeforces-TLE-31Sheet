#include <iostream>
#include <vector>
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
        vector<vector<char> > arr(10, vector<char>(10));
        for(int i=0;i<10;i++){
            for(int j=0;j<10;j++){
                cin>>arr[i][j];
            }
        }
        int sum=0;
        for(int i=0;i<10;i++){
            for(int j=0;j<10;j++){
                if(arr[i][j] == 'X' ){
                    int layer = min(min(i,j),min(9-i,9-j));
                    sum += (layer + 1);
                }      
            }
        }
       
        cout<<sum<<endl;
    }
    return 0;
}