#include <bits/stdc++.h>
#define int long long
using namespace std;

const int MAX = 200005;

vector<int> g[MAX];
int sum[MAX];
int dp[MAX];
int ans[MAX];
int peso[MAX];


void dfs(int u, int p = -1){
    sum[u] = peso[u];
    for(auto &v: g[u]){
        if(v != p){
            dfs(v,u);
            sum[u] += sum[v];
            dp[u] += dp[v] + sum[v];
        }
    }
}

void dfs2(int u, int p = -1, int arriba = 0){   
    int m = g[u].size();
    vector<int> pref(m, 0), suf(m, 0);
    for(int i = 0; i < m-1; i++){
        pref[i+1] = pref[i];
        if(g[u][i] != p){
            pref[i+1] += dp[g[u][i]] + sum[g[u][i]];
        }
    }
    for(int i = m-1; i > 0; i--){
        suf[i-1] = suf[i];
        if(g[u][i] != p){
            suf[i-1] += dp[g[u][i]] + sum[g[u][i]];
        }
    }

    //pref and suf es la suma de los hermanos de v, hijos de u 
    //arriba es lo que tiene arriba el nodo u


    for(int i = 0; i < m; i++){
        int v = g[u][i];
        if(v == p) continue;
        //valores correctos al nodo u
        int hermanos = pref[i] + suf[i];

        int peso_fuera = sum[0]-sum[v];
        int ext = arriba+hermanos+peso_fuera;

        ans[v] = dp[v] + ext;
        dfs2(v,u,ext);
    }

}



signed main(){
    ios::sync_with_stdio(0); cin.tie(0);
    int n; cin>>n;
    for(int i = 0; i < n; i++) cin >>peso[i];

    for(int i = 1; i < n; i++){
        int a, b; cin >>a>>b; a--;b--;
        g[a].push_back(b);
        g[b].push_back(a);
    }

    dfs(0);
    ans[0] = dp[0];
    dfs2(0);
    int ansi = 0;
    for(auto x: ans) ansi = max(ansi, x);
    cout<<ansi<<endl;
}