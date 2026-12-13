#include <bits/stdc++.h>
using namespace std;
#define endl '\n'

void solve()
{
    int n;
    cin >> n;
    vector<int> a(n);for(int i=0;i<n;i++) cin>>a[i];
    int s = 0;
    int e = n - 1;
    if (n == 1)
    {
        cout << a[0] <<" 0" <<endl;
        return;
    }
    int fst = 0;
    int scn = 0;
    bool turn = 1;
    while (s <= e)
    {
        if (turn)
        {
            if (a[s] > a[e])
            {
                fst += a[s];
                s++;
            }
            else
            {
                fst += a[e];
                e--;
            }
            turn ^= 1;
        }
        else
        {
            if (!turn)
            {
                if (a[s] > a[e])
                {
                  
                    scn += a[s];  s++;
                }
                else
                {
                   
                    scn += a[e]; e--;
                }
                turn ^= 1;
            }
        }
    }
    cout << fst << " " <<scn << endl;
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