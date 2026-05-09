#include <bits/stdc++.h>
#define int long long
using namespace std;
 
bool f(int m, vector<int> &arr, int k){
    int n = arr.size();
    vector<int> arr2 = arr;
    arr2[n/2] += m;
    k-= m;
    if(k < 0) return 0;
    for(int i = n/2+1; i < n; i++){
         if(arr2[i-1] > arr2[i]){
            int dif = arr2[i-1]-arr2[i];
            if(k - dif < 0) return 0;
            else{
                arr2[i]+=dif;
                k-=dif;
            }
         }
    }
    return k>=0;
}
 
void solve(){
     int n,k; cin>>n>>k;
     vector<int> arr(n); for(int i = 0; i < n; i++) cin>>arr[i];
     sort(arr.begin(), arr.end());
     int ans = arr[n/2];
     int l = 1, r = 1e9;
     while(l <= r){
          int m = l + (r-l)/2;
          if(f(m, arr, k) == 0){
             r = m-1;
          }else{
             ans = max(ans , arr[n/2]+m);
             l = m+1;
          }
     }
     cout<<ans<<endl;
}
 
 
signed main(){
    ios::sync_with_stdio(0); 
    cin.tie(0); cout.tie(0);
    solve();
}