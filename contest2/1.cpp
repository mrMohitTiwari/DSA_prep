#include <bits/stdc++.h>
using namespace std;
#define endl '\n'

void solve(){
    int n;cin>>n;string s;
    cin>>s;
    for(int i=n-1;i>=0;i--)
    {
        for(int j=i-1;j>=0;j--){
            if(s[i]!=s[j]){
                s.pop_back();
                break;
            }
        }
    }
    cout<<s.size()<<endl;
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