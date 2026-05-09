#include<bits/stdc++.h>


using namespace std;



string s; 
vector<string> solutions;
void f(int i, string ss){
    if(i == s.size()){
        solutions.push_back(ss);
    }else{
        f(i+1, ss);
        ss.push_back(s[i]);
        f(i+1, ss);
        ss.pop_back();
    }
}

void solve(){
    cin>>s;
    string ss = "";
    f(0, ss);
    sort(solutions.begin(), solutions.end());
    for(int i = 1; i < solutions.size(); i++){
        cout<<solutions[i]<<endl;
    }
}

signed main(){
    //int t; cin>>t; while(t--) solve();
    solve();
}