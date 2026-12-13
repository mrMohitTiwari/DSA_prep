#include <bits/stdc++.h>
using namespace std;

void solve(){
int n;cin>>n;vector<int> a(n+1);
for(int i=1;i<=n;i++) cin>>a[i];
stack<int> st; vector<int> res(n+1,0);
for(int i=1;i<=n;i++){
    // removing if top el is greater then cuurently availble
    while(!st.empty()&&a[st.top()]>=a[i]) st.pop();
    // after removing greater element see if there is any smaller element present in the stack and if yes then push it 
    if(!st.empty()) res[i]=st.top();
    // now push the element
    st.push(i);
}
for(int i=1;i<=n;i++) cout<<res[i]<<" ";
cout<<endl;
}
int main() {
    // Fast I/O Magic Spell
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    // Now you can take input safely
    int t=1;
    cin >> t;
    for(int i=0;i<t;i++){
    solve();
    }
    return 0;
}