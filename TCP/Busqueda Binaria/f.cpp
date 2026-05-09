#include<bits/stdc++.h>
#define int long long
using namespace std;
 
bool f(int m, int k, vector<int>& arr){
     int need = m*k;
     for(auto x: arr){
         need -= min(m, x);
     }
     return need <= 0;
}

void solve() {
     int n,k; cin>>n>>k;
     vector<int> arr(n);
     for(int i = 0; i < n; i++) cin>>arr[i];
     sort(arr.rbegin(), arr.rend());
     int l = 0, r = 1e15;
     int ans = 0;
     while(l <= r){
           int m = l + (r-l)/2;
           if(f(m, k, arr)){
              l = m+1;
              ans = m;
           }else{
             r = m-1;
           }
     }
     
     cout<<ans<<endl;
}

 
signed main(){
    ios::sync_with_stdio(0); 
    cin.tie(0); 
    cout.tie(0);
	solve();
	return 0;
}