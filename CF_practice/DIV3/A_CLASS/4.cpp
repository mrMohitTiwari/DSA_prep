// https://codeforces.com/contest/2305/problem/A
#include <bits/stdc++.h>
using namespace std;

void solve(){
    int a,d,l,r,k;cin>>a>>d>>l>>r>>k;
    // int cnt=0;
//     int ring = a;
// while (cnt < k) {
//     if (ring >= l && ring <= r) ring = r + 1; 
//     cnt++;                                   
//     if (cnt < k) ring += d;                  
// }
//     cout<<ring<<endl;
// mathematically
// number of rings before clock rings
int n = max(0,(l-a+d-1)/d);
int nextRing = a + n*d;
if(k>n && nextRing>=l&&nextRing<=r){
    cout<<(r+1+(k-n-1)*d)<<endl;
}
else{cout << a + (k - 1) * d << '\n';}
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