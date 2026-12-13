#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
vector<int> nextGreaterElement(vector<int> &nums)
{
    int n = nums.size();
    vector<int> result(n, -1);
    stack<int> st;
    for (int i = n - 1; i >= 0; i--)
    {
        while (!st.empty() && st.top() <= nums[i])
        {
            st.pop();
        }
        if (!st.empty())
        {
            result[i] = st.top();
        }
        st.push(nums[i]);
    }
    return result;
}
void solve()
{
    vector<int> nums = {2, 1, 5, 3};
    vector<int> ans = nextGreaterElement(nums);
    for (int x : ans)
    {
        cout << x << " ";
    }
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