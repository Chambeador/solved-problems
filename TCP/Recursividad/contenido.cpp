#include<bits/stdc++.h>


using namespace std;



int fact(int n){
    if(n == 0) return 1;
    return n*fact(n-1);
}


bool f2(int n){
    if(n == 0) return true;
    if(n == 1) return false;
    return f2(n-2);
}

bool f3(int n){
    if(n == 0) return true;
    if(n == 1) return false;
    if(n == 2) return false;
    return f3(n-3);
}


bool fk(int n, int k){
    if(n == 0) return true;
    if(n < 0) return false;
    return fk(n-k, k);
}

int f12(int n){
    if(n == 0) return 1;
    if(n == 1) return 1;
    return f12(n-1)+f12(n-2);
}   


int f1k(int n, int k){
    if(n == 0) return 1;
    if(n < 0) return 0;
    return f1k(n-1, k)+f1k(n-k, k);
}

int flk(int n, int k, int l){
    if(n == 0) return 1;
    if(n < 0) return 0;
    return flk(n-k, k, l)-flk(n-l, k, l);
}


void hanoi(int n, char origin, char destino, char aux){
    if(n == 0) return;
    hanoi(n-1, origin, aux, destino);
    cout<<"Mover disco "<<n<<" de "<<origin<<" a "<<destino<<endl;
    hanoi(n-1, aux, destino, origin);
}

//libro larksson
vector<int> subset;
void search(int i, int n){
    if(i == n){
        for(auto x: subset) cout<<x<<" ";
        cout<<endl;
        return;
    }else{
        //tomar el elemento
        subset.push_back(i);
        search(i+1, n);
        //quitarlo
        subset.pop_back();

        //no tomar nada
        search(i+1, n);

    }
    //alternativa mascara de bits
}



int n;
vector<int> permutation;
vector<int> chosen;
//proceso
void search2() {
    if (permutation.size() == n) {
        for (auto x : permutation) cout << x << " ";
        cout << "\n";
        return;
    }

    for (int i = 1; i <= n; i++) {
        if (chosen[i]) continue;

        chosen[i] = true;
        permutation.push_back(i);

        search2();

        chosen[i] = false;
        permutation.pop_back();
    }
}

//facil solo usar
void permutaciones() {
    vector<int> a = {1,2,3};

    do {
        for (auto x : a) cout << x << " ";
        cout << "\n";
    } while (next_permutation(a.begin(), a.end()));
}


https://codeforces.com/group/gA8A93jony/contest/270592
int nn = 8;
int cnt = 0;
vector<int> col;
vector<int> diag1;
vector<int> diag2;

void search0(int y) {
    if (y == nn) {
        cnt++;
        return;
    }

    for (int x = 0; x < nn; x++) {
        if (col[x] || diag1[x+y] || diag2[x-y+n-1]) continue;

        col[x] = 1;
        diag1[x+y] = 1;
        diag2[x-y+n-1] = 1;

        search0(y+1);

        col[x] = 0;
        diag1[x+y] = 0;
        diag2[x-y+n-1] = 0;
    }    // col.resize(8);
    // diag1.resize(2*8);
    // diag2.resize(2*8);
    // search0(0);
    // cout<<cnt<<endl;
}

3

signed main() {
    cin >> n;

    chosen.resize(n + 1, 0);
    //permutaciones();
    search2();
    // col.resize(8);
    // diag1.resize(2*8);
    // diag2.resize(2*8);
    // search0(0);
    // cout<<cnt<<endl;

    //search2();
}