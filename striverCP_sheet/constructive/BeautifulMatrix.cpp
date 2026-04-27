#include <iostream>
#include <vector>
using namespace std;

int main(){
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif

    vector<vector<int>> mat(5, vector<int>(5));
    int cnt=0;
    int x,y;
    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++){
            cin >> mat[i][j];
            if(mat[i][j] == 1){
                x = i;
                y = j;
            }
        }
    }
    cout << abs(x-2) + abs(y-2) << endl;

    return 0;
}