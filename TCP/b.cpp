#include<bits/stdc++.h>
#define int long long
using namespace std;

bool f(vector<int> &a, vector<int> &b, int k, int m){
    int n = a.size();
    int necesitamos = 0;
    for(int i = 0; i < n; i++){
        int req = m * a[i];
        if(req > b[i]){
            necesitamos += (req - b[i]);
        }
        if(necesitamos > k) return false;
    }
    return true;
}

signed main(){
    int n, k; cin>>n>>k;
    vector<int> a(n), b(n);
    for(auto &x: a) cin >> x;
    for(auto &x: b) cin >> x;
    int m = 0;
    while(true){
        if(f(a, b, k, m)){
            m++;
        }else{
            break;
        }
    }
    cout<<m-1<<endl;
}