#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MAX = 1000005, MOD = 1e9 + 7;
ll fact[MAX];
ll invFact[MAX];

ll power(ll base, ll exp) {
    ll res = 1;
    base %= MOD;
    while (exp > 0) {
        if (exp % 2 == 1) res = (res * base) % MOD;
        base = (base * base) % MOD;
        exp /= 2;
    }
    return res;
}

void ready() {
    fact[0] = 1;
    for (int i = 1; i < MAX; i++) {
        fact[i] = (fact[i - 1] * i) % MOD;
    }
    invFact[MAX - 1] = power(fact[MAX - 1], MOD - 2);
    for (int i = MAX - 2; i >= 0; i--) {
        invFact[i] = (invFact[i + 1] * (i + 1)) % MOD;
    }
}

void solve() {
    ll n, m;
    cin >> n >> m;
    cout << (((fact[n + m] * invFact[n]) % MOD) * invFact[m]) % MOD << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ready();
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}