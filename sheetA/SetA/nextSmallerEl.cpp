#include <bits/stdc++.h>
using namespace std;
#define endl '\n'

void solve(){
    int n;cin>>n;vector<int> a(n);
    int lar_el_idx=0;
    for(int i=0;i<n;i++){
        cin>>a[i];
        if(a[i]>a[lar_el_idx]) lar_el_idx=i;
    }
    int nextSmallerEl=n-1;//it has to be n-1
    int l=lar_el_idx;int r=lar_el_idx;
    // now checking for left and right index have the same value af
    while(nextSmallerEl>0)
    {
        bool f =false;
        if(l-1>=0&&a[l-1]==nextSmallerEl){
            f=true;
            l--;
        }else if(r+1<n&&a[r+1]==nextSmallerEl){r++;f=true;}
        if(f==false) {puts("NO");return;}
        nextSmallerEl--;
    }
    puts("YES");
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