#include<bits/stdc++.h>
#define int long long
using namespace std;
 
bool f(vector<int> &a, vector<int> &b, int k, int m){
    int n = a.size();
    int necesitamos = 0;
    for(int i = 0; i < n; i++){
        int req = m * a[i];
        if(req > b[i]){
            necesitamos += (req - b[i]);
        }
        if(necesitamos > k) return false;
    }
 
    return necesitamos <= k;
}
 
signed main(){
    int n, k; cin >> n >> k;
    vector<int> a(n), b(n);
    for(auto &x: a) cin >> x;
    for(auto &x: b) cin >> x;
    int l = 0, r = 5e9;
    int ans = 0;
    while(l <= r){
        int m = l + (r - l) / 2;
        if(f(a, b, k, m)){
            ans = m;
            l = m + 1;
        }else{
            r = m - 1;
        }
    }
    cout<<ans<<endl;
}