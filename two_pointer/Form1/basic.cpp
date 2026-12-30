#include <bits/stdc++.h>
using namespace std;
#define endl '\n'

void solve()
{
    int n, k;
    cin >> n >> k;
    int a[n];
    for (int i = 0; i < n; i++)
        cin >> a[i];
    int tail, head;
    int cnt0 = 0;
    tail = 0;
    head = -1; // why
    int ans = 0;
    while (tail < n)
    {
        // we will do three things
        // 1. head++ till we can eat
        cout<<head<<" "<<tail<<endl;
        while (head + 1 < n && (a[head+1] == 1 || cnt0 < k) /*next element exist and we can eat it */)
        {
            // we will do ++
            head++;
            if (a[head] == 0)
                    cnt0++;
        }
        // 2. update ans
        ans = max(ans, head - tail + 1);
        // 3.tail++;
        if (tail <= head)
{
    if(a[tail]==0) cnt0--;
    tail++;
}
        else
        {
            tail++;
            head = tail - 1;
        }
    }
    cout<<ans;
}
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;cin>>t;while(t--)
        solve();

    return 0;
}