// https://leetcode.com/problems/maximum-sum-of-distinct-subarrays-with-length-k/
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
int n,k;cin>>n>>k;vector<int> a(n);for(auto &x:a) cin>>x;int ans=0;
    int t=0;int h=-1;
    map<int, int> freq;
        int cnt=0; long long tsum=0;long long s=0;
    while(t<n){

        while(h+1<n&& ((freq[a[h+1]]==0)&&cnt<k)){
            h++;s+=a[h];
                freq[a[h]]++;
            cnt++;
        }
        if(cnt==k){
            tsum+=s;
        }

            if(t<=h){
               freq[a[t]]--; 
               s-=a[t]; 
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