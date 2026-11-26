
#include <bits/stdc++.h>
using namespace std;

void DFS(vector<vector<int>> matrix, int sv) {
    int n = matrix.size();

    vector<bool> visited(n, false);
    stack<int> st;

    st.push(sv);

    while (!st.empty()) {

        int curr = st.top();
        st.pop();

        if (visited[curr] == false) {

            cout << curr << endl;
            visited[curr] = true;

            // Checking all adjacent vertices
            for (int i = n - 1; i >= 0; i--) {
                if (matrix[curr][i] == 1 && !visited[i]) {
                    st.push(i);
                }
            }
        }
    }
}

int main() {
    int n, e;
    cin >> n >> e;

    vector<vector<int>> matrix(n, vector<int>(n, 0));

    for (int i = 0; i < e; i++) {
        int x, y;
        cin >> x >> y;

        matrix[x][y] = 1;
        matrix[y][x] = 1;
    }

    cout << "DFS TRAVERSAL:" << endl;

    DFS(matrix, 0);

    return 0;
}
