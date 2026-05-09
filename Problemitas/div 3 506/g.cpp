#include<bits/stdc++.h>
#define int long long
using namespace std;

map<int,int> aux[305];
vector<int> orden;
vector<vector<int>> g;
vector<int> ans;

int n;
int j = 0;
bool bandera = true;

void dfs(int u, int p = -1){
    if(g[u].size() == 1 and u != 0) aux[u][u] = 1;
    for(auto &v: g[u]){
        if(v == p) continue;
        dfs(v,u);
        for(auto &x: aux[v]){
            aux[u][x.first] += x.second;
        }
    }
}

void dfs2(int u, int p = -1){
    ans.push_back(u);
    if(j < orden.size() && orden[j] == u) j++;
    int nodito = -1;
    if(j < orden.size()){
        for(auto &v: g[u]){
            if(v == p and v != nodito) continue;
            if(aux[v].count(orden[j])){
                nodito = v;
                break;
            }
        }
    }


    if(nodito != -1){
        dfs2(nodito, u);
        ans.push_back(u);
    }


    
    for(auto &v: g[u]){
        if(v == p or v == nodito) continue;
        dfs2(v,u);
        ans.push_back(u);
    }
}


void solve(){
    cin>>n;
    g.resize(n);
    for(int i=1;i<n;i++){
        int u, v; cin>>u>>v;u--,v--;
        g[u].push_back(v);
        g[v].push_back(u);
    }

    int hojas=0;
    for(int i=1;i<n;i++){
        if(g[i].size()==1) hojas++;
    }

    orden.resize(hojas);
    for(int i=0;i<hojas;i++){
        cin>>orden[i];
        orden[i]--;
    }
    dfs(0);
    dfs2(0);
    vector<int> hojitas;
    for(auto u: ans){
        if(u != 0 && g[u].size() == 1){
            hojitas.push_back(u);
        }
    }

    //    for(auto &x: ans) cout<<x+1<<" ";
    //     cout<<endl;


    
    if(ans.size() > 2*n-1){
        cout<<-1<<endl;
    }else{
        for(auto &x: ans) cout<<x+1<<" ";
        cout<<endl;
    }

}

signed main(){
    solve();
}