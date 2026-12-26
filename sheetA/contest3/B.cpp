#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long

void solve(){
    int n,m,l1,r1,l2,r2;
    cin>>n>>m>>l1>>r1>>l2>>r2;

    int fishSpare = n - l1 - 1;
    if(fishSpare < 0) {puts("Cat"); return;}

    int catSpare = m + l1 - l2 - 1;
    if(catSpare < 0) {puts("Fish"); return;}

    int fishLoss = l1 + 1 - l2;   // net loss per round
    int catLoss  = l2 + 1 - l1;

    // if Fish never loses caps, Cat must be the one losing them
    if(fishLoss <= 0) {puts("Fish"); return;}
    if(catLoss <= 0)  {puts("Cat");  return;}

    int fishTurns = fishSpare / fishLoss + 1;
    int catTurns  = catSpare / catLoss + 1;

    if(fishTurns > catTurns) puts("Fish");
    else puts("Cat");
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