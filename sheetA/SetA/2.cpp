// https://codeforces.com/problemset/problem/1903/A
// there exist a k which can be equal to all adj value
#include <bits/stdc++.h>
using namespace std;
#define endl '\n'

void solve(){
        int n,k;cin>>n>>k;int a[n];for(int i=0;i<n;i++) {cin>>a[i]; }
        if(is_sorted(a,a+n)||k>1) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;

}
signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int _t=1;
    cin >> _t;
    for(int i=0;i<_t;i++){
    solve();
    }
    return 0;
}

