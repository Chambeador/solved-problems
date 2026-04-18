#include <bits/stdc++.h>
#define int long long
using namespace std;

int n, mid;
int memo[54][54][54][4][4];
int memo2[54][54][54][4][4];

int f2(int a, int b, int c, int last, int cant, int d){
    if(a+b+c == n){
        if(abs(a-b) > d || abs(a-c) > d || abs(b-c) > d) return 0;
        return 1;
    }
    int &dp = memo2[a][b][c][last][cant];
    if(dp == -1){
        dp = 0;
        if(last == 2 && cant == 1){
            dp += f2(a,b+1,c,2,2,d);
            dp += f2(a+1,b,c,1,0,d);
            dp += f2(a,b,c+1,3,0,d);
        } else if(last == 1){
            dp += f2(a,b+1,c,2,1,d);
            dp += f2(a,b,c+1,3,0,d);
        } else if(last == 3){
            dp += f2(a+1,b,c,1,0,d);
            dp += f2(a,b+1,c,2,1,d);
        } else { 
            dp += f2(a+1,b,c,1,0,d);
            dp += f2(a,b,c+1,3,0,d);
        }
    }
    return dp;
}

int f(int a, int b, int c, int last, int cant, int d){
    if(a+b+c == mid){
        if(n % 2 == 0){
            if(last != 2 || cant != 1) return 0;
            if(abs(2*a-2*b) > d || abs(2*a-2*c) > d || abs(2*b-2*c) > d) return 0;
        } else {
            if(cant == 2) return 0;
            int fa = 2*a-(last==1);
            int fb = 2*b-(last==2);
            int fc = 2*c-(last==3);
            if(abs(fa-fb) > d || abs(fa-fc) > d || abs(fb-fc) > d) return 0;
        }
        return 1;
    }
    int &dp = memo[a][b][c][last][cant];
    if(dp == -1){
        dp = 0;
        if(last == 2 && cant == 1){
            dp += f(a,b+1,c,2,2,d);
            dp += f(a+1,b,c,1,0,d);
            dp += f(a,b,c+1,3,0,d);
        } else if(last == 1){
            dp += f(a,b+1,c,2,1,d);
            dp += f(a,b,c+1,3,0,d);
        } else if(last == 3){
            dp += f(a+1,b,c,1,0,d);
            dp += f(a,b+1,c,2,1,d);
        } else { 
            dp += f(a+1,b,c,1,0,d);
            dp += f(a,b,c+1,3,0,d);
        }
    }
    return dp;
}

signed main(){
    int d; cin>>n>>d;
    mid = (n+1)/2; 
    memset(memo,-1,sizeof memo);
    memset(memo2,-1,sizeof memo2);
    int total = f2(1,0,0,1,0,d) + f2(0,1,0,2,1,d) + f2(0,0,1,3,0,d);
    int pal   =f(1,0,0,1,0,d) + f(0,1,0,2,1,d) + f(0,0,1,3,0,d);
    cout<<total-pal<<endl;
}