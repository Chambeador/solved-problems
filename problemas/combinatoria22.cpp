#include<bits/stdc++.h>
#define int long long

using namespace std;


// int binpow(int a, int b, int mod) {
//     int res = 1;
//     a %= mod;
//     while (b > 0) {
//         if (b & 1) res = res * a % mod;
//         a = a * a % mod;
//         b >>= 1;
//     }
//     return res;
// }



// const int maxn = 1e6;
// int fact[maxn], inv[maxn];
// const int MOD = 1e9+7;
// void f(){
//     fact[0] = 1;
//     inv[0] = 1;
//     for(int i = 1; i < maxn; i++){
//         fact[i] = fact[i-1]*i;
//         inv[i] = binpow(fact[i], MOD-2, MOD);
//     }
// }

// int nck(int n, int k){
//     if(k < 0 or k > n) return 0;
//     return fact[n]*inv[n-k]%MOD*inv[k]%MOD;
// }

// const int maxi = 100;
// int p[maxi][maxi];
// void f2(){
//     p[0][0] = 1;
//     for(int i = 1; i < maxi; i++){
//         for(int j = 0; j <= i; j++){
//             if(j == 0 or i == j) p[i][j] = 1;
//             else p[i][j] = p[i-1][j]+p[i-1][j-1];
//         }
//     }
// }

// int gauss(int x){
//     return x*(x+1)/2;
// }

vector<int> cap;
struct query{
    int d,a,b,t,idx;
};


struct BIT{
    vector<int> bit;
    int n;
    BIT(int n): n(n), bit(n+1) {}
    void add(int i, int v){
        for(; i <= n; i += i&-i) bit[i] += v;
    }
    int sum(int i){
        int r = 0;
        for(; i > 0; i -= i&-i) r += bit[i];
        return r;
    }
    int query(int l, int r){
        return sum(r) - sum(l-1);
    }
};


bool f(query&a, query&b){
    if(a.d < b.d) return 1;
    if(a.d == b.d) return a.t < b.t;
    return 0;
}
signed main(){
    int n,m,q; cin>>n>>m>>q;
    cap.resize(n+1);
    vector<query> arr;
    for(int i = 1; i <= n; i++){
        int x; cin>>x;
        cap[i] = x;
    }
    for(int i = 0; i < m; i++){
        int cc,aa; cin>>cc>>aa;
        arr.push_back({i+1,cc,aa, 1, -1});
    }
    for(int i = 0; i < q; i++){
        int dd,aa,bb; cin>>dd>>aa>>bb;
        arr.push_back({dd,aa,bb,2,i+1});
    }
    sort(arr.begin(), arr.end(), f);
    BIT bit(n);
    vector<int> ans(q+1);
    for(int i = 0; i < (int)arr.size(); i++){
        query a = arr[i];
        if(a.t == 1){
            int caja = a.a;
            int aunmento = a.b;
            int act = bit.query(caja, caja);
            if(act+aunmento > cap[caja]){
                //entonces lo necesario que seria
                bit.add(caja, cap[caja]-act);
            }else{
                bit.add(caja, aunmento);
            }
        }else{
            //consultar nomas
            ans[a.idx] = bit.query(a.a, a.b);
        }
    }
    for(int i = 1; i <= q; i++) cout<<ans[i]<<endl;
    
}