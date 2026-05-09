#include <bits/stdc++.h>
#include <sstream>
#define int ll
#define mp make_pair
#define pb push_back
#define all(a) (a).begin(), (a).end()
#define floatigual(a, b) (fabs(a - b) < EPS)
#define mod(a) ((a) % MOD1)
#define FOR(i, n) for (int i = 0; i < (n); ++i)
#define FOR3(i, a, b) for (int i = (a); i < (b); ++i)
#define FORD(i, n) for (int i = (n) - 1; i >= 0; --i)
#define FORDD(i, a, b) for (int i = (b) - 1; i >= (a); --i)
 
using namespace std;
 
typedef long long ll;
typedef long double ld;
typedef unsigned long long ull;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef vector<ll> vlolo;
 
const int tam = 200010;
const int MOD = 1000000007;
const double DINF = 1e100;
const double EPS = 1e-9;
const double PI = acos(-1);
 
bool f(int m, int k, vi arr){
     int need = m*k;
     for(auto x: arr){
         need -= min(m, x);
     }
     return need <= 0;
}

void solve() {
     int n,k; cin>>n>>k;
     vi arr(n);
     FOR(i, n) cin>>arr[i];
     sort(arr.rbegin(), arr.rend());
     int l = 0, r = 1e15;
     int ans = 0;
     //f(15, 3, arr);
     while(l <= r){
           int m = l + (r-l)/2;
           //cout<<m<<endl;
           if(f(m, k, arr)){
              //cout<<"True"<<endl;
              l = m+1;
              ans = m;
           }else{
             //cout<<"False"<<endl;
             r = m-1;
           }
     }
     
     cout<<ans<<endl;
}

 
signed main(){
    ios::sync_with_stdio(0); 
    cin.tie(0); 
    cout.tie(0);
	solve();
	return 0;
}