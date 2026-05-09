#include<bits/stdc++.h>


using namespace std;


string s; 
int n;
void f(int sum1, int sum2){
    if(s.size() == 2*n){
        if(sum1 == sum2)
        cout<<s<<endl;

    }else{
        s.push_back('0');
        f(sum1, sum2);
        s.pop_back();
        if(s.size() < n) sum1++;
        else sum2++;
        s.push_back('1');
        f(sum1, sum2);
        s.pop_back();
    }
}


void solve(){
    cin>>n;
    f(0,0);
}
signed main(){
    int t; cin>>t; while(t--) solve();

}