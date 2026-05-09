#include<bits/stdc++.h>
#define int long long

using namespace std;
const int MAX = 2e5+1000;
vector<int> dist(MAX, -1);
int p[MAX];
vector<vector<int>> g;

void bfs(){
    queue<int> q;
    dist[0] = 0;
    p[0] = -1;
    q.push(0);
    while(!q.empty()){
        int u = q.front(); q.pop();
        for(auto &v: g[u]){
            if(dist[v] == -1){
                dist[v] = dist[u]+1;
                p[v] = u;
                q.push(v);
            }
        }
    }
}

void solve(){
    int n; cin>>n;
    g.resize(n);
    for(int i = 0; i < n-1; i++){
        int u,v; cin>>u>>v; u--,v--;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    bfs();
    vector<pair<int,int>> nodos;
    for(int u = 0; u < n; u++){
        if(dist[u] > 2) nodos.push_back({dist[u], u});
    }
    sort(nodos.rbegin(), nodos.rend());
    int ans = 0;
    for(auto [d, v] : nodos){
        if(dist[v] <= 2) continue;
        int pa = p[v];
        dist[pa] = 1;
        for(auto &w: g[pa]){
            dist[w] = min(dist[w], 2LL);
        }
        ans++;
    }
    cout<<ans<<endl;
}

signed main(){
    solve();
}