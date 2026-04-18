#include<bits/stdc++.h>
#define int long long
using namespace std;
 
 
bool f(vector<int> &a, int k, int n, int limite){
    int usados = 1;
    int sum = 0;
    for(int i = 0; i < n; i++){
        if(a[i] > limite) return false;
        if(sum+a[i]  <= limite){
            sum += a[i];
        }else{
            usados++;
            sum = a[i];
        }
    }
    return usados <= k;
}
 
const int INF = 1e15;
 
signed main(){
    int n, k; cin>>n>>k;
    vector<int> a(n);
    for(auto &x: a) cin>>x;
    int l = 0, r = INF;
    int ans = 0;
    while(l <= r){
        int m = l + (r-l)/2;
        if(f(a, k,n,m)){
            r = m-1;
            ans = m;
        }else{
            l = m+1;
        }
    }
    cout<<ans<<endl;
}