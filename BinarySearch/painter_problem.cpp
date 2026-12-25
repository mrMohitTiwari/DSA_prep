#include <bits/stdc++.h>
using namespace std;
#define int long long
 int n, k;
int a[100001];
bool check(int x)
{
    int painter_created = 1; // intially 1 painter has to be created
    int left = x;
    for (int i = 0; i < n; i++)
    {
        if (a[i] <= left)
            left -= a[i];
        else
        {
            
            painter_created++;
            left = x;
            left -=a[i];
        }
        if(painter_created>k) return 0;
    }
    return 1;
}
void solve()
{
   
    cin >> n >> k;
    int mx = INT_MIN;
    int sum = 0;
    int ans = -1;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        mx = max(mx, a[i]);
        sum += a[i];
    }
    int l = mx;
    int hi = sum; // as one painter is painting all the walls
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

    // Now you can take input safely
    int t = 1;
    cin >> t;
    for (int i = 0; i < t; i++)
    {
        solve();
    }
    return 0;
}