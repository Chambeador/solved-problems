#include <bits/stdc++.h>
#define int long long
using namespace std;

struct Fenwick {
    int n;
    vector<int> bit;

    Fenwick(int n = 0) {
        init(n);
    }

    void init(int _n) {
        n = _n;
        bit.assign(n + 1, 0);
    }

    void add(int idx, int val) {
        for (; idx <= n; idx += idx & -idx)
            bit[idx] += val;
    }

    int sum(int idx) {
        int r = 0;
        for (; idx > 0; idx -= idx & -idx)
            r += bit[idx];
        return r;
    }

    int query(int l, int r) {
        if (l > r) return 0;
        return sum(r) - sum(l - 1);
    }
};

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;
    cin >> n >> q;

    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) cin >> a[i];

    // calcular inversiones iniciales
    Fenwick ftInv(n);
    int inv = 0;

    for (int i = n; i >= 1; i--) {
        inv += ftInv.sum(a[i] - 1);
        ftInv.add(a[i], 1);
    }

    // BIT para prefijos de w[i] = n+1-2*a[i]
    Fenwick bit(n);

    auto val = [&](int x) {
        return n + 1 - 2 * x;
    };

    for (int i = 1; i <= n; i++) {
        bit.add(i, val(a[i]));
    }

    while (q--) {
        int t;
        cin >> t;

        if (t == 1) {
            int i;
            cin >> i;

            // actualizar inversiones
            if (a[i] < a[i + 1]) inv++;
            else inv--;

            // quitar viejos valores del BIT
            bit.add(i, -val(a[i]));
            bit.add(i + 1, -val(a[i + 1]));

            swap(a[i], a[i + 1]);

            // poner nuevos valores
            bit.add(i, val(a[i]));
            bit.add(i + 1, val(a[i + 1]));
        }
        else {
            int k;
            cin >> k;

            cout << inv + bit.sum(k) << '\n';
        }
    }

    return 0;
}