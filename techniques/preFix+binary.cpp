#include <bits/stdc++.h>
using namespace std;
void solve()
{
    int n,m;
    cin>>n>>m;
    vector<int> prices(n);
    sort(prices.begin(),prices.end());
    vector<int> pre(n+1,0);
    for(int i=0;i<n;i++){
        pre[i+1] = pre[i]+prices[i];
    }
    while(m--){int budget;
        cin>>budget;
        auto it = upper_bound(pre.begin(),pre.end(),budget);
       int maxItems = (it-pre.begin())-1;cout<<maxItems<<endl;
    }
    
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    

    return 0;
}