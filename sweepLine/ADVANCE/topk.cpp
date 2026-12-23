#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define f First
#define s second 
#define add 0
#define remove 2
#define query 1
int getSumTopK(multiset<int>& st, int k) {
    int sum = 0;
    int curr_k = 0;
    for(auto itr = st.rbegin(); itr != st.rend() && curr_k < k; itr++, curr_k++) {
        sum += *itr;
    }
    return sum;
}
using event = pair<pair<int ,int>,pair<int,int>>;
signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
        int n;cin>>n;
        vector<event> events;
        // take the first input
        for(int i=0;i<n;i++){
            int l,r,x;cin>>l>>r>>x;
            events.push_back({
                {l,add},{x,i}
            });
             events.push_back({
                {r,remove},{x,i}
            });
        }
        // first step complete
        // now take query
        int q;cin>>q;
        for(int i=0;i<q;i++){
            int y,k;cin>>y>>k;
             events.push_back({
                {y,query},{k,i}
            });
        }
        // sort it 
        sort(events.begin(),events.end());
        // datastructure for mainting top k elements
        multiset<int> mp;int ans[q];
      for(int i=0;i<events.size();i++){
        int point = events[i].first.first;
        int type = events[i].first.second;
        int metadata = events[i].second.first;
        int idx = events[i].second.second;
        if(type==add) {
            mp.insert(metadata);
        }else if(type==remove){
                {
                    auto it = mp.find(metadata);
if(it != mp.end()) mp.erase(it);
                }
        }else if(type==query){
            int k = metadata;
            ans[idx] = getSumTopK(mp,k);
        }
      }
      for(int i=0;i<q;i++)
      cout<<ans[i]<<" ";
      cout<<endl;
    return 0;
}