#include<bits/stdc++.h>
#define int long long
using namespace std;


void solve(){
    int n; cin>>n;
    vector<pair<int, int>> a(n);
    for(int i = 0; i < n; i++){
        int l,r; cin>>l>>r;
        a[i] = {l,r};
    }
    vector<pair<int, int>> pref(n), suf(n);
    pref[0] = a[0];
    for(int i = 1; i < n; i++){
        pref[i] = {max(a[i].first, pref[i-1].first), min(a[i].second, pref[i-1].second)};
    }
    suf[n-1] = a[n-1];
    for(int i = n-2; i >= 0; i--){
        suf[i] = {max(a[i].first, suf[i+1].first), min(a[i].second, suf[i+1].second)}; 
    }

    int ans = max(suf[1].second-suf[1].first, pref[n-2].second-pref[n-2].first);
    ans = max(0LL, ans);
    for(int i = 1; i < n-1; i++){
        pair<int, int> nuevo = {max(suf[i+1].first, pref[i-1].first), min(suf[i+1].second, pref[i-1].second)};
        ans = max(ans, nuevo.second-nuevo.first);
    }
    cout<<ans<<endl;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    //int t; cin>>t; while(t--)
    solve();
}