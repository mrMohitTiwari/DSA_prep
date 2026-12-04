#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
void solve()
{
    int n;
    cin >> n;
    int twos = 0;
    int ones = 0;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        if (x == 1)
            ones++;
        else
            twos++;
    }
    if (ones & 1)
    {
        cout << "NO" << endl;
        return;
    }
    if ((twos % 2 == 0) && (ones % 2 == 0))
    {
        cout << "YES" << endl;
        return;
    }
    else
    {
        if (twos & 1 && (ones >= 2 && ones % 2 == 0))
        {
            cout << "YES" << endl;
            return;
        }
    }
    cout << "NO" << endl;
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t = 1;
    cin >> t;
    while (t--)
        solve();
}