#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long
void solve(){
    int n ;cin>>n;int minOdd = INT_MAX; int sum=0;
    for(int i=0;i<n;i++){
            int x;cin>>x;sum+=x;
            if(x&1) minOdd=min(minOdd,x);
    }
    if(sum%2==0) cout<<sum<<endl;else cout<<sum-minOdd<<endl;
}
signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    solve();
    return 0;
}