#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long
void solve(){
int n ;cin>>n;vector<int> height(n);for(int i=0;i<n;i++){cin>>height[i];}
int max_area=0;
for(int i=0;i<n;i++){
    int left = i;
    int right=i;
    while(left>=0&&height[left]>=height[i]) left--;
    while(right<n&&height[right]>=height[i]) right++;
    int width = right-left-1;//-1 for excluding the smaller height 
    int area= width*height[i];
    max_area = max(max_area,area);
}
cout<<max_area<<endl;
}
signed main() {
    // Fast I/O Magic Spell
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t=1;cin>>t;
    while(t--)
    solve();
    return 0;
}