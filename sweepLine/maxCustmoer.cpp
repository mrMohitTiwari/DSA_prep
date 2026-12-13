#include <bits/stdc++.h>
using namespace std;
#define endl '\n'

void solve(){
    int n;cin>>n;
    vector<pair<int,int>> a;
    for(int i=0;i<n;i++)
    {
        int l,r;cin>>l>>r;
        a.push_back({l,+1});
        a.push_back({r,-1});
    }
    sort(a.begin(),a.end());
    int cnt=0;int ans=0; 
    for(int i=0;i<a.size();i++)
    {
        cnt+=a[i].second;
        ans=max(ans,cnt);

    }
    cout<<ans<<endl;;


}
signed main() {
    // Fast I/O Magic Spell
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    solve();
 
    return 0;
}