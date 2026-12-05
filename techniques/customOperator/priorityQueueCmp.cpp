#include <bits/stdc++.h>
using namespace std;
struct task
{
    string name;int prriority;
};

struct compareMin{
bool operator() (const task &a,const task&b){
        if(a.prriority!=b.prriority) return a.prriority>b.prriority;
        return a.name>b.name;
}
};
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    priority_queue<task ,vector<task> ,compareMin> pq;
    pq.push({"Clean",2});
    pq.push({"submit",1});
    pq.push({"Email",2});
    
        while(!pq.empty()){
            cout<<pq.top().name<<" "<<pq.top().prriority<<endl;pq.pop();

        }

    return 0;
}