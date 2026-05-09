#include<bits/stdc++.h>
#define int long long
using namespace std;
 
 
bool f(vector<int> &arr, int t, int m){
      int ans = 0;
      for(auto x: arr){
           ans += m/x;
           if(ans >= t) return true;
      }
      return ans >= t;
}

void solve(){
     int n,t; cin>>n>>t;
     vector<int> arr(n);
     for(int i = 0; i < n; i++) cin>>arr[i];
     int mini = 1e12;
     for(int i = 0; i < n; i++) mini = min(mini, arr[i]);
     int r = t*mini;
    int l = 0, ans = 0;
     while(l <= r){
           int m = l + (r-l)/2LL;
           if(f(arr, t, m)){
              ans = m;
              r = m-1;
           }else{
              l = m+1;
           }
     }
 
     cout<<ans<<endl;
}
signed main(){
   ios::sync_with_stdio(false);
      cin.tie(nullptr);
    int  t = 1;
    //cin>>t;
    while(t--)solve();
}