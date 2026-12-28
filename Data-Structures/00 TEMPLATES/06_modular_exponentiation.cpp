/**
 * @file
 * @brief Reusable modular exponentiation algorithm template.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int MOD = 1e9 + 7;
vector<ll> f, inf;
ll modPow(ll base, ll exp, ll mod) {
    ll res = 1;
    while (exp > 0) {
        if (exp % 2 == 1)
            res = res * base % mod;
        base = base * base % mod;
        exp /= 2;
    }
    return res;
}

void cmpF(int n) {
    f.resize(n + 1);
    inf.resize(n + 1);
    f[0] = inf[0] = 1;

    for (int i = 1; i <= n; i++) {
        f[i] = f[i - 1] * i % MOD;
    }
    inf[n] = modPow(f[n], MOD - 2, MOD);
    for (int i = n - 1; i >= 1; i--) {
        inf[i] = inf[i + 1] * (i + 1) % MOD;
    }
}

ll nCr(int n, int r) {
    if (r > n || r < 0)
        return 0;
    return f[n] * inf[r] % MOD * inf[n - r] % MOD;
}

