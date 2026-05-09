#include<bits/stdc++.h>
#define int long long
using namespace std;
 
int n; 
vector<int> a;
 
 
 
int f(int i, int ant = 0){
    if(i == n) return 0;
    int ans = f(i+1, ant);
    
    if(a[i] > ant){
        int aux = f(i+1, a[i])+1;
        ans = max(ans, aux);
    }
    return ans;
 
}   
 
void solve(){
    cin>>n;
    a.resize(n); for(auto &x: a) cin>>x;
    cout<<f(0)<<endl;
}
 
 
signed main(){
    solve();
}