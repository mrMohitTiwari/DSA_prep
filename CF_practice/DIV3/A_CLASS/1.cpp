#include <bits/stdc++.h>
using namespace std;
#define endl '\n'

void solve(){
    int l,a,b;
    cin>>l>>a>>b;

        int g1 = gcd(a,l);int g2=gcd(b,l);
        int ans = l/lcm(g1,g2);cout<<ans<<endl;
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