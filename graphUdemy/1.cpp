
#include <bits/stdc++.h>
using namespace std;

void DFS(vector<vector<int>> v, int sv, vector<bool> &visited) {
    cout << sv << endl;
    int n = v.size();

    visited[sv] = true;

    for (int i = 0; i < n; i++) {
        if (v[sv][i] == 1 && !visited[i]) {
            DFS(v, i, visited);
        }
    }
}

void BFS(vector<vector<int>> mat, int sv) {
    int n = mat.size();

    vector<bool> visited(n, false);
    queue<int> q;

    q.push(sv);
    visited[sv] = true;

    while (!q.empty()) {
        int curr_Ver = q.front();
        q.pop();

        cout << curr_Ver << endl;

        for (int i = 0; i < n; i++) {
            if (mat[curr_Ver][i] == 1 && !visited[i]) {
                q.push(i);
                visited[i] = true;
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

    vector<bool> visited(n, false);

    DFS(matrix, 0, visited);

    cout << "BFS TRAVERSAL" << endl;

    BFS(matrix, 0);

    return 0;
}
