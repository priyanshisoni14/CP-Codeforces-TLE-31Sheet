#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int n,m,q;
vector<int>a;
vector<pair<int,int>> seg;
vector<int>query;

bool check(int mid){
    a.assign(n,0);
    for(int i=0; i<=mid;i++){
        a[query[i]-1]=1;
    }
    for(int i=1; i<n; i++){
        a[i]+=a[i-1];
    }
    for(int i=0;i<m;i++){
        int l=seg[i].first-1;
        int r=seg[i].second-1;
        int sum=a[r];
        if(l-1>=0)
            sum-=a[l-1];
        
        if(sum>(r-l+1)/2) return true;
    }
    return false;

}
int main(){
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif
    
    int t;
    cin>>t;
    while(t--){
        cin>>n>>m;
        a.resize(n);
        seg.resize(m);
        for(int i=0;i<m;i++){
            cin>>seg[i].first>>seg[i].second;
        }
        cin>>q;
        query.resize(q);
        for(int i=0;i<q;i++){
            cin>>query[i];
        }
        int ans=-1;
        int l=0; int h=q-1;
        while(l<=h){
            int mid=l+(h-l)/2;
            if(check(mid)){
                ans=mid+1;
                h=mid-1;
            }else {
                l=mid+1;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}