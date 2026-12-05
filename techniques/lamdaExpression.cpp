#include <bits/stdc++.h>
using namespace std;
struct compareMin{
bool operator() (int &a,int &b){
    return a>b; //means a should have lower priority then b

}
};
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    priority_queue<int ,vector<int> ,compareMin> pq;
    pq.push(19);
    pq.push(13);
    pq.push(12);
    pq.push(1);
        while(!pq.empty()){
            cout<<pq.top()<<endl;
            pq.pop();

        }

    return 0;
}