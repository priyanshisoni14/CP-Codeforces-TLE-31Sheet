#include <iostream>
#include <vector>
#include <queue>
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
    vector<vector<int> >tree(n+1);
    for(int i=0;i<n-1;i++){
        int u,v;
        cin>>u>>v;
        tree[u].push_back(v);
        tree[v].push_back(u);
    }
    vector<int>color(n+1,-1);
    vector<int>level(n+1,0);
    queue<int>q;
    color[1]=0;
    level[0]=1;
    q.push(1);

    int ans=0;
    while(!q.empty()){
        int u=q.front();
        q.pop();
        int curr=0;
        for(int v:tree[u]){
            if(color[v]==-1){
                color[v]=color[u]+1;
                level[color[v]]++;
                curr++;
                q.push(v);

            }
        }
        ans=max(ans,curr+1);
    }
     for(int i=0;i<=n;i++){
        if(level[i]==0 && i>0) break;
        ans=max(ans,level[i]);
     }
    cout<<ans<<endl;
    }
}