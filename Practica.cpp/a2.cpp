#include<bits/stdc++.h>
#define int long long
using namespace std;

const int MAX = 2e5+100;
vector<int> g[MAX];
int c[MAX];
int m[MAX];


void dfs(int u, int p = -1){
    c[u] = (g[u].size() == 1?1:0);
    m[u] = 0;
    for(auto v: g[u]){
        if(v == p) continue;
        dfs(v,u);
        c[u] += c[v];

        int valor = m[v]+(c[v]%2==1? +1 : -1);
        m[u] = max(m[u], valor);
    }
}


void solve(){
    int n; cin>>n;
    for(int i = 0;i < n; i++)g[i].clear();
    for(int i = 1; i < n; i++){
        int u,v; cin>>u>>v; u--,v--;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    dfs(0, -1);
    int costo = 0;
    for(int i = 1; i < n; i++){
        if(c[i]&1){
            costo++;
        }
    }

    if(c[0]&1) costo -= m[0];
    cout<<costo<<endl;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int t; cin>>t; while(t--) solve();
}

