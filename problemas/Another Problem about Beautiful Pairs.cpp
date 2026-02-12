#include<bits/stdc++.h>
#define int long long
using namespace std;

void solve(){
    //small distance, small product
    int n; cin>>n;
    vector<int> a(n); 
    for(auto &x : a) cin>>x;
    int ans = 0;
    int st = sqrtl(n);
    for(int x = 1; x <= st; x++)
        for(int j = 0; j < n; j++) {
            int i = j-x*a[j];
            if(i >= 0 && i < j && a[i]*a[j] == j-i)ans++;
        }
    for(int x = 1; x <= st; x++)
        for(int i = 0; i < n; i++){
            int j = i + x*a[i];
            if(j < n && j > i && a[j]*a[i] == j-i && a[i] > st)ans++;
            
        }
    cout<<ans<<endl;
}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int t; cin>>t;
    while(t--) solve();
}