#include <bits/stdc++.h>
using namespace std;
#define endl '\n'

void solve(){
    int n;cin>>n;vector<int> a(n);
    for(int i=0;i<n;i++)
    cin>>a[i];
    int s=0;int e=n-1;
    if(n==1){ cout<<a[0]<<endl;return;}
    while(s<e){
        cout<<a[s]<<" ";
        s++;
        
        cout<<a[e];
        e--;
        if(s<e) cout<<" ";

    }
    if(s==e) cout <<" "<<a[s];
    cout<<endl;
  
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