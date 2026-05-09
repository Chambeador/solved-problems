#include<bits/stdc++.h>
#define int long long
using namespace std;




int f(int a, int b, vector<int> arr){
    arr[0] += a;
    arr[1] += b;
    int v = arr[1]-arr[0];
    int cost = 0;
    for(int i = 2; i < arr.size(); i++){
        if(arr[i]-arr[i-1] == v) continue;
        if(arr[i]+1-arr[i-1] == v){
            //cout<<"hola"<<endl;
            arr[i]+=1;
            cost++;
        }else if(arr[i]-1-arr[i-1] == v){
            arr[i]-=1;
            cost++;
        }else{
            cost = 1e12;
        }
    }
    return cost;

}
void solve(){
    int n,k; cin>>n>>k;
    vector<pair<int, int>> a(n);
    map<int, int> mapita;
    for(int i = 0; i < n; i++){
        int x; cin>>x;
        a[i] = {x, i};
        mapita[i] = x;
    }
    
    vector<vector<int>> g(n);
    for(int i = 0; i < k; i++){
        int a,b; cin>>a>>b; a--,b--;
        g[a].push_back(b);
        g[b].push_back(a);
    }

    sort(a.begin(), a.end());
    int ans[n];
    for(int i = 0; i < n; i++){
        int l = 0, r = n-1;
        int cant = 0;
        while(l <= r){
            int m = l + (r-l)/2;
            if(a[m].first < a[i].first){
                l = m+1;
                cant = m+1;
            }else{
                r = m-1;
            }
        }
        for(auto v: g[a[i].second]){
            if(mapita[v] < a[i].first) cant--;
        }
        ans[a[i].second] = cant;
    }
    for(auto &x: ans) cout<<x<<" ";
    cout<<endl;
}
signed main(){
   solve();
}