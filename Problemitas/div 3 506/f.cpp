#include <bits/stdc++.h>
using namespace std;

const int MAX = 200005;
vector<int> g[MAX];

int uu = 0;
int vv = 0;
pair<int,int> dfs(int u, int p, int dist){
    pair<int,int> best = {dist, u};
    for(int &v : g[u]){
        if((u == uu && v == vv) || (u == vv && v == uu))
            continue;
        if(v == p) continue;
        pair<int,int> act = dfs(v,u,dist+1);
        if(act.first > best.first){
            best = act;
        }
    }
    return best;
}

int diametro(int u){
    pair<int,int> p1 = dfs(u, -1, 0);
    pair<int,int> p2 = dfs(p1.second, -1, 0);
    return p2.first;
}

void solve(){
    int n; cin>>n;
    for(int i = 1; i < n; i++){
        int u,v; cin>>u>>v; u--,v--;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    int ans = 0;
    for(int i = 0; i < n; i++){
        for(auto &v: g[i]){
            uu = i; vv = v;
            ans = max(ans, diametro(uu)*diametro(vv));
        }
    }
    cout<<ans<<endl;
}


signed main(){
    solve();
}