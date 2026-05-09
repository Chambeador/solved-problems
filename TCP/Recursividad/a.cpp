#include<bits/stdc++.h>
 
 
using namespace std;
 
 
void hanoi(int n, int origin, int destino, int aux){
    if(n == 0) return;
    hanoi(n-1, origin, aux, destino);
    cout<<origin<<" "<<destino<<endl;
    hanoi(n-1, aux, destino, origin);
}
 
void solve(){
    int n; cin>>n;
    cout<<(1<<n)-1<<endl;
    hanoi(n, 1, 3, 2);
}
 
signed main(){
    solve();
}
