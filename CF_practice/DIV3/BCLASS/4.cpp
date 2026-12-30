#include <bits/stdc++.h>
using namespace std;

int main() {
    int t, n, m;
    cin >> t;
    for (int tc = 0; tc < t; ++tc) {
        cin >> n >> m;
        vector<string> a(n);
        for (auto& s : a)
            cin >> s;
        sort(a.begin(), a.end());
        bool brickIshtere = true;
        for (int i = 1; i < n; ++i)
            for (int j = 0; j < m; ++j)
                brickIshtere &= a[i - 1][j] <= a[i][j];
        cout << (brickIshtere ? "YES" : "NO") << endl;
    }
}