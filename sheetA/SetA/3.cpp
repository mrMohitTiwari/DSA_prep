// https://codeforces.com/contest/1890/problem/A
#include <bits/stdc++.h>
using namespace std;
#define endl '\n'

void solve(){
    int n ; cin>>n;
    map<int,int> mp;
    for(int i=0;i<n;i++) {int x;cin>>x;
    mp[x]++;
    }
    if(mp.size()>=3) puts("NO");
    else {
        if((abs(mp.begin()->second-mp.rbegin()->second))<=1) puts("YES");
        else puts("NO");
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