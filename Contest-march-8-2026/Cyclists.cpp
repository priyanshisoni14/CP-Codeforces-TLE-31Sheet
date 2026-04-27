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
        int n,k,p,m;
        cin>>n>>k>>p>>m;
        vector<int> a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        p--;

        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
        deque<pair<int,int>> dq;
        for(int i=0;i<n;i++){
            pair<int,int> card = {(i == p ? 0 : 1), a[i]};
            if(i<k) pq.push(card);
            else dq.push_back(card);
        }
        int ans = 0;
        while(!pq.empty()){
            pair<int,int> top=pq.top();
            pq.pop();
            if(m<top.second) break;
            m-=top.second;
            if(top.first==0) ans++;

            dq.push_back(top);
            if(!dq.empty()){
                pq.push(dq.front());
                dq.pop_front();
            }
        
        }
         cout<<ans<<endl;
    }
    return 0;
}
