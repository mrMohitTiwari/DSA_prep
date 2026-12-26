#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
void solve(){
    int n; string s;
    cin >> n >> s;
    int cnt = 0;
    for(int i=0;i<n;){
        if(s[i]=='B') {cnt++;i++;}
        else{
            if(i+1>=n) {i++;}
            else{
                cnt++;i+=2;
            }

        }

    }
    cout << cnt << endl;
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