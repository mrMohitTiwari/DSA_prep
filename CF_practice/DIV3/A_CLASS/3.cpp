#include <bits/stdc++.h>
using namespace std;
#define endl '\n'

void solve(){
   unordered_set<int> blue = {2, 5, 8, 11,14};int x;int mn=INT_MAX;
   int n;cin>>n;for(int i=0;i<n;i++){
    cin>>x;
    if(blue.find(x)==blue.end()){
        mn = min(mn,x);
    }

   }
   if(mn==INT_MAX) cout<<-1<<endl;else cout<<mn<<endl;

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