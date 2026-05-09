#include<bits/stdc++.h>
#define int long long
using namespace std;

int n,x;
vector<int> a;
bool b = 0;

void f(int i, int sum){
    if(i == n){
        if(sum == x) b = 1;
        
    }else{
        f(i+1, sum + a[i]);
        f(i+1, sum-a[i]);
    }
}


void solve(){
    cin>>n>>x;
    a.resize(n);
    for(auto &x: a) cin>>x;
    f(1, a[0]);
    if(b) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
}

signed main(){
    solve();
}