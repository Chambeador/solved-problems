#include<bits/stdc++.h>
#define int long long
using namespace std;

bool f(int v, int n, int k){
    int sumita = 0;
    int valorAct = v;
    while(valorAct > 0){
        sumita += valorAct;
        if(sumita >= n) return true;
        valorAct /= k;
    }
    return sumita >= n;
}

signed main(){
    int n, k; cin >> n >> k;
    int l = 1, r = 1e9;
    int ans = r;
    while(l <= r){
        int m = l + (r - l) / 2;
        if(f(m, n, k)){
            ans = m;
            r = m - 1;
        }else{
            l = m + 1;
        }
    }
    cout<<ans<<endl;
}