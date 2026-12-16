#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long
void solve()
{
    int n, x;
    cin >> n >> x;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];
    string s;
    s.push_back('-');
    int pre = a[0];
    for (int i = 1; i < n; i++)
    {
        int add = a[i] + x;
        int mul = a[i] * x;
        // first case no problem
        if (a[i] >= pre)
        {
            pre = a[i];
            s.push_back('-');
        }
        else if ((add <= mul||mul<pre) && add >= pre )
        {
            s.push_back('+');
            pre = add;
        }
        else if (mul >= pre)
        {
            s.push_back('*');
            pre = mul;
        }
        else
        {
            cout << -1 << endl;
            return;
        }
    }
    cout << s << endl;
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