#include<bits/stdc++.h>
 
 
using namespace std;
 
 
string s; 
int n;
void f(){
    if(s.size() == n){
        cout<<s<<endl;
    }else{
        s.push_back('0');
        f();
        s.pop_back();
        s.push_back('1');
        f();
        s.pop_back();
    }
}
 
 
void solve(){
    cin>>n;
    f();
}
signed main(){
    int t; cin>>t; while(t--) solve();
 
}