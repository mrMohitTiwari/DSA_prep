#include <bits/stdc++.h>
using namespace std;
#define endl '\n'

void solve(){ pair<int,int> a;
    for(int i=1;i<=5;i++)
    {
        for(int j=1;j<=5;j++){
            int x;cin>>x;if(x==1) {a.first=i;a.second=j;}
        }
    }
    cout<<abs(a.first-3)+abs(a.second-3)<<endl;
    
}
signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    solve();

    return 0;
}