#include <iostream>
#include <vector>
#include <unordered_set>

using namespace std;

struct pair_hash {
    size_t operator()(const pair<int,int>& p) const {
        return hash<int>()(p.first) ^ (hash<int>()(p.second) << 1);
    }
};

int main(){
    #ifndef ONLINE_JUDGE
        freopen("input.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
    #endif

    int t;
    cin>>t;
    while(t--){
        int x,y;
        cin>>x>>y;
        int kx,ky;
        cin>>kx>>ky;
        int qx,qy;
        cin>>qx>>qy;

        unordered_set<pair<int,int>, pair_hash > kpos,qpos;
       
        int dx[8] = { x, x,-x,-x, y, y,-y,-y };
        int dy[8] = { y,-y, y,-y, x,-x, x,-x };
        for(int i=0;i<8;i++){
            kpos.insert({kx + dx[i], ky + dy[i]});
            qpos.insert({qx + dx[i], qy + dy[i]});
        }
        int count=0;
        for(auto &i:kpos){
            if(qpos.count(i)){
                count++;
            }
        }
        cout<<count<<endl;
    }
    return 0;
}

