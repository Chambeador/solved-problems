#include<bits/stdc++.h>
using namespace std;


struct DSU{
    int n; 
    vector<int> p;
    DSU(int n): n(n), p(n, -1){};

    int find(int u){
        if(p[u] == -1) return u;
        return find(p[u]);
    }

    //path compression
    int join(int u, int v){
        int pu = find(u);
        int pv = find(v);
        if(pu == pv) return 0;
        p[pv] = pu;
        return 1;
    }
};



signed main(){
    DSU dsu(10);
    dsu.join(1,2);
    cout<<dsu.find(1)<<endl;
    cout<<dsu.find(2)<<endl;
}