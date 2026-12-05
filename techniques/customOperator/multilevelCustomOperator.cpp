#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
struct Player{
string name;int score;
};
bool cmp(const Player &a,const Player &b){
    if(a.score!=b.score) return a.score>b.score;
    return a.name<b.name;
}
void solve(){
    vector<Player> players={
        {"Alice",50},
        {"Bob",100},
        {"Charlie",50},
        {"David",150},
    };
    sort(players.begin(),players.end(),cmp);
    for(const auto &x:players)
    {
        cout<<x.name<<" : "<<x.score<<endl;
    }

}
signed main() {
    // Fast I/O Magic Spell
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    // Now you can take input safely
    int _t=1;
    cin >> _t;
    for(int i=0;i<_t;i++){
    solve();
    }
    return 0;
}