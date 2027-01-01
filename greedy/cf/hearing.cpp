#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;cin>>n;vector<int> a(n+2,INT_MAX);
    for(int i=1;i<=n;i++) cin>>a[i];
    bool ok=1;int ans=0;
    for(int i=1;i<=n;i++){
        ok &= i==1 || abs(a[i]-a[i-1])<=1;
        ans+=a[i]<=min(a[i+1],a[i-1]);
    }cout<<(ok?ans:-1)<<endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t=1;
    cin >> t;
    for(int i=0;i<t;i++){
        solve();
    }
    return 0;
}