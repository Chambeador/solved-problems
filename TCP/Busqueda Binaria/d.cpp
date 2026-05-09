#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main(){
    int n, m; cin >> n >> m;
    vector<int> v(n);
    for(int i = 0; i < n; i++) cin >> v[i];
    sort(v.begin(), v.end());
    while(m--){
        int q; cin >> q;
        int l = 0, r = n - 1;
        int ans = -1;
        while(l <= r){
            int mid = l + (r - l) / 2;
            if(v[mid] <= q){
                ans = mid;     
                l = mid + 1;  
            }else{
                r = mid - 1;
            }
        }
        cout<<ans+1<<" ";
    }
}