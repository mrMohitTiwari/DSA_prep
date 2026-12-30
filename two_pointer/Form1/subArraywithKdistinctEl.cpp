#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
int n,k;cin>>n>>k;vector<int> a(n);for(auto &x:a) cin>>x;int ans=0;
    int t=0;int h=-1;
    map<int, int> freq;
        int cnt=0;
    while(t<n){

        while(h+1<n&& (freq[a[h+1]]>0 || (cnt<k))){
            h++;
                if(freq[a[h]]==0) {cnt++;}
                freq[a[h]]++;
        }
            ans+=(h-t+1);
            if(t<=h){
               freq[a[t]]--;   if(freq[a[t]]==0) cnt--;
                t++;
            }else {
                t++;
                h=t-1;
            }
    }
    cout<<ans<<endl;
}
signed main() {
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