#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
int a[100000];
bool check(int mid,int x)
{
    if(a[mid]>=x) return 1;return 0;

}
void solve(){
    int n ;cin>>n;for(int i=0;i<n;i++) cin>>a[i];
    int x;cin>>x;
        int lo=0;int hi=n-1;int ans = n+1;//for making after values as 1
        while(lo<=hi){
            int mid = (lo+hi)/2;
            if(check(mid,x)==0){lo=mid+1;}else{ans=mid;hi=mid-1;}
        }
        cout<<ans-1<<endl;
}
signed main() {
    
    solve();
   
    return 0;
}