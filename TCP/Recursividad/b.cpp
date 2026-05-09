#include<bits/stdc++.h>
#define int long long
using namespace std;

vector<int> a;
int f(int i, int sum1, int sum2){
    int valor = a[i];
    if(i == a.size()){
        return abs(sum1-sum2);
    }
    int op1 = f(i+1, sum1+valor, sum2);
    int op2 = f(i+1, sum1, sum2+valor);
    return min(op1, op2);
}

void solve(){
    int n; cin>>n;
    a.resize(n);
    for(auto &x: a) cin>>x;
    cout<<f(0,0,0)<<endl;
}

signed main(){
    solve();
}