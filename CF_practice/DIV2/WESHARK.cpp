#include <bits/stdc++.h>
using namespace std;
#define endl '\n'

void solve()
{
    int n;
    cin >> n;
    int so = 0;
    long long sum = 0;
    for (int i = 1; i <= n; i++)
    {
        int x;
        cin >> x;
        sum += x;
        cout << sum << endl;
        if (x & 1)
        {
            so += min(x, so);
        }
    }
    if (sum & 1)
    {
        cout << (sum - so) << endl;
        return;
    }
    else
    {
        cout << sum << endl;
    }
}
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int _t = 1;
    cin >> _t;

    solve();
    return 0;
}