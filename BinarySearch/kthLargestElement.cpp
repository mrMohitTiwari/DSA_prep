#include <bits/stdc++.h>
using namespace std;
#define int long long
int n,m,k;

bool check(int x)
{
    int cnt=0;for(int i=1;i<=n;i++) cnt+=min(x/i,m);
    return cnt>=k;
}
void solve()
{
   
    cin >> n >> m>>k;
    int ans = -1;
   int l = 1;int hi=n*m;
    while (l <= hi)
    {
        int mid = (l + hi) / 2;
        if (check(mid))
        {
            ans = mid;
            hi = mid - 1;
        }
        else
            l = mid + 1;
    }
    cout << ans << endl;
}
signed main()
{
    // Fast I/O Magic Spell
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    
        solve();
   
    return 0;
}