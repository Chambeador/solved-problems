#include <bits/stdc++.h>
#define int long long
using namespace std;

string s;
string permutation;

vector<int> chosen;
set<string> ans;

void f() {
    if (permutation.size() == s.size()) {
        ans.insert(permutation);
        return;
    }

    for (int i = 0; i < s.size(); i++) {
        if (chosen[i]) continue;

        chosen[i] = 1;
        permutation.push_back(s[i]);

        f();

        chosen[i] = 0;
        permutation.pop_back();
    }
}

signed main() {
    cin>>s;
    chosen.assign(s.size(), 0);
    f();
    cout<<ans.size()<<"\n";

    for (auto &x : ans){
        cout<<x<<"\n";
    }
}