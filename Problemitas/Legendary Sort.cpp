#include<bits/stdc++.h>
#define int long long
using namespace std;



struct BIT{
    vector<int> bit;
    BIT(int n) {bit.resize(n+1, 0);}

    void add(int i, int v){
        for(; i < bit.size(); i += i&-i) bit[i] +=v;
    }

    int sum(int i){
        int s = 0;
        for(; i > 0; i-=i&-i) s+=bit[i];
        return s;
    }
};



void solve(){
    int n; cin>>n;
    int q; cin>>q;
    vector<int> a(n+1);
    for(int i = 0; i < n; i++) cin>>a[i+1];
    int inv = 0;
    BIT bit(n);
    for(int i = n; i > 0; i--){
        inv += bit.sum(a[i]-1);
        bit.add(a[i], 1);
    }
    BIT bit2(n);
    for(int i = 1; i <= n; i++){
        bit2.add(i, n+1-2*a[i]);
    }

    while(q--){
        int t; cin>>t;
        int k; cin>>k;
        if(t == 1){
            //swap
            if(a[k] > a[k+1]){
                inv--;
                
            }else{
                inv++;
            }
            int oldk = n+1-2*a[k];
            int oldk1 = n+1-2*a[k+1];
            swap(a[k], a[k+1]);
            bit2.add(k, n+1-2*a[k]-oldk);
            bit2.add(k+1, n+1-2*a[k+1]-oldk1);
        }else{
            cout<<inv+bit2.sum(k)<<endl;
        }
    }
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    solve();
}

