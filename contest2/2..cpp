#include <bits/stdc++.h>
using namespace std;
#define endl '\n'

void solve(){
    int x,k;
    cin>>x>>k;
    int mn,mx;
    if(k==1) {mn=1;mx=3;}
    int a = k/2;
    mn = a*2+(k-a);
    mx = a*2 + (k-a)*3;
   if(x>=mn&&x<=mx) cout<<"YES"<<endl;else cout<<"NO"<<endl;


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