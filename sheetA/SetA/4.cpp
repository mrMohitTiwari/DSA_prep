// https://codeforces.com/problemset/problem/1853/A
#include <bits/stdc++.h>
using namespace std;
#define endl '\n'

void solve(){
int n;cin>>n;vector<int> a(n);for(auto &x:a) cin>>x;
    int minDiff=INT_MAX;
 if(!is_sorted(a.begin(),a.end())) {cout<<0<<endl;}
 else{
        for(int i=1;i<n;i++){
            int diff = a[i]-a[i-1];
            minDiff = min(diff,minDiff);
        }cout<<(minDiff/2)+1<<endl;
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