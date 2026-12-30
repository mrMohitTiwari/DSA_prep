#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve()
{
    int n;
    cin >> n;
    vector<int> a(n);set<int> st;
    for (auto &x : a)
      {  cin >> x;st.insert(x);}
int x=st.size();
    int ans = 1e9;
    int t = 0;
    int h = -1;
    map<int, int> freq;
    int cnt = 0;
    while (t < n)
    {
        while (h + 1 < n && cnt < x)
        {
            h++;
            cnt++;
            freq[a[h]]++;
        }
            if(freq.size()==x) ans=min(ans,h-t+1);
        if (t <= h)
        {
            freq[a[t]]--;
            if(freq[a[t]]==0) freq.erase(a[t]);
            t++;
        }
        else
        {
            t++;
            h = t - 1;
        }
    }
    cout << ans << endl;
}
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t = 1;
    cin >> t;
    for (int i = 0; i < t; i++)
    {
        solve();
    }
    return 0;
}