#include<bits/stdc++.h>
#define int long long
using namespace std;

const int MOD = 998244353;

int bin(int a, int b){
    a%=MOD;
    int res = 1;
    while(b > 0){
        if(b&1) res = (res*a)%MOD;
        a = (a*a)%MOD;
        b >>=1;
    }
    return res;
}
signed main(){
    int n; cin>>n;
    const int MAX = 2e6;
    vector<int> cnt(MAX);
    vector<vector<int>> child(n);
    for(int i = 0; i <  n; i++){
        int x; cin>>x;
        child[i].resize(x);
        for(int j = 0; j < x; j++){
            int y; cin>>y;
            child[i][j] = y;
            cnt[y]++;
        }
    }

    int ans = 0;
    for(int i = 0; i <  n; i++){
        int valor = bin(child[i].size(), MOD-2);
        int suma = 0;
        for(int j = 0; j < (int)child[i].size(); j++){
            suma = suma + cnt[child[i][j]];
            suma = suma %MOD;
        }
        ans += ((valor%MOD)*(suma%MOD))%MOD;
    }
    ans %=MOD;
    int aux = ((n%MOD)*(n%MOD))%MOD;
    ans = (bin(aux, MOD-2)*ans)%MOD;
    cout<<ans<<endl;
}