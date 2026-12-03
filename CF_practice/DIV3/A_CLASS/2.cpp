#include <bits/stdc++.h>
using namespace std;
#define endl '\n'

void solve()
{

    int w, h, n;
    cin >> w >> h >> n;
    if ((w & 1) && (h & 1))
    {
        if (n == 1)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
        return;
    }
    int cnt = 1;
    while ((w % 2) == 0 || (h % 2) == 0)
    {
        if (w % 2 == 0)
        {
            cnt *=2;
            w /= 2;
        }
        if (h % 2 == 0)
        {
            cnt *= 2;
            h /= 2;
        }
    }

    if (cnt >= n)
        cout << "YES" << endl;
    else
        cout << "NO" << endl;
}
signed main()
{
    // Fast I/O Magic Spell
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    // Now you can take input safely
    int _t = 1;
    cin >> _t;
    for (int i = 0; i < _t; i++)
    {
        solve();
    }
    return 0;
}