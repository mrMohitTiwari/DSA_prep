#include <bits/stdc++.h>
using namespace std;
#define endl '\n'

void solve(){
    int x;
    cin>>x;
    int y=1;
    while(x){
        y*=10;
        x/=10;
    }cout<<y+1<<endl;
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