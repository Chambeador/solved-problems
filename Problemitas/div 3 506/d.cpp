#include <bits/stdc++.h>
#define int long long

using namespace std;


int powsit(int j){
    int ans = 1;
    for(int i = 0; i < j; i++){
        ans*=10;
    }
    return ans;
}

void solve(){
    int n,k; cin>>n>>k;
    vector<int> a(n);
    for(auto &x: a) cin>>x;
    vector<unordered_map<int, int>> ocurr(11);
    for(int i = 0; i < n; i++){
        int cant = to_string(a[i]).size();
        ocurr[cant][a[i]%k]++;
    }
    int ans = 0;
    vector<int> pows(11);
    pows[0] = 1;
    for(int i = 1; i < 11; i++){
        pows[i] = (pows[i-1]*10);
    }
    for(int i = 0; i < n; i++){
        for(int j = 1; j <= 10; j++){
            int po = pows[j];
            int valor =(a[i]%k)*(po%k)%k;
            ans += ocurr[j][(k-valor)%k];
        }
        int cant = to_string(a[i]).size();
        int po = pows[cant];
        int aux = (((a[i]%k)*(po%k))%k + (a[i]%k))%k;
        if(aux == 0) ans--;

    }

    cout<<ans<<endl;
}


signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    solve();
}