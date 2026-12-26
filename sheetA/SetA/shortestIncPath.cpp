#include <bits/stdc++.h>
using namespace std;
#define endl '\n'

void solve(){
    int x,y;cin>>x>>y;
    if(x<y) {cout<<2<<endl;}
    else if(x==y) {cout<<-1<<endl;}else {
        int x1=1;int step2=x-1;
        if(y>1&&step2>y)
        {cout<<3<<endl;}else cout<<-1<<endl; 
    }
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