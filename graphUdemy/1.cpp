#include <bits/stdc++.h>
using namespace std;
void print(vector<vector<int>> v,int sv,vector<bool> &visited){
    cout<<sv<<endl;int n=v.size();visited[sv]=1;
    for(int i=0;i<n;i++) //checking if there is any edge between sv and all the vertex from 0 to n-1    
    {
        if(v[sv][i]==1&& visited[i]==false){
            print(v,i,visited);
        }
    }
}

int main()
{
    int n, e;
    cin >> n >> e;
    vector<vector<int>> matrix(n + 1, vector<int>(n + 1, 0));
    for (int i = 0; i < e; i++) {
        int x, y;
        cin >> x >> y;
        matrix[x][y] = 1;
        matrix[y][x] = 1;   
    }
vector<bool> visited(n,0);
print(matrix,0,visited); //we can choose the starting index
    return 0;
}