#include<bits/stdc++.h>
#define int long long
using namespace std;

void solve(){
    int n; cin>>n;
    vector<int> a(n);
    for(auto &x: a) cin>>x;
    sort(a.begin(), a.end());
    int j = 0;
    int i = 0;
    int ans = 0;
    while(i < n){
        j = i;                                    
        for(; j+1 < n; j++){
            if(a[j+1] <= a[j]*2){             
                ans = max(ans, j-i+2);
            } else break;
        }
        ans = max(ans, 1LL);
        i = j+1;                              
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