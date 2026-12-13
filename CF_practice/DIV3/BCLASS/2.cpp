#include <bits/stdc++.h>
using namespace std;
#define endl '\n'

void solve(){
    int n;cin>>n;
        unordered_map<int,int> mp;
        for(int i=0;i<n;i++){
            int x;cin>>x;
            mp[x] = i;
        }
        int curr=0;int dis=0;
                for(int i=n;i>=1;i--){
                    dis+=abs(curr-mp[i]);
                    curr = mp[i];
                }
                cout<<dis<<endl;
                // for(auto it:mp)
                // {
                //     cout<<it.first<<" -> "<<it.second<<" ";
                // }

}
signed main() {
    // Fast I/O Magic Spell
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    // Now you can take input safely
    int _t=1;
    cin >> _t;
    for(int i=0;i<_t;i++){
    solve();
    }
    return 0;
}