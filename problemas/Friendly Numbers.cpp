#include<bits/stdc++.h>
#define int long long
using namespace std;


int s(int x){
    int sum = 0;
    while(x > 0){
        sum+=x%10;
        x = x/10;
    }
    return sum;
}

signed main(){
    int t; cin>>t; while(t--){
        int x; cin>>x;
        int ans = 0;
        for(int i = x; i <= x+81; i++){
            if(i-s(i) == x) ans++;
        }
        cout<<ans<<endl;
    }
}