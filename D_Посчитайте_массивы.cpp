#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MOD = 998244353, MAX = 1000005;
ll fact[MAX], invFact[MAX];

ll binpow(ll base, ll exp){
    ll res = 1;
    while (exp)
    {
        if (exp & 1) res = (res * base) % MOD;
        base = (base * base) % MOD;
        exp /= 2;
    }
    return res;
}

void precompute(){
    fact[0] = 1;
    for (int i = 1; i < MAX; i++)
    {
        fact[i] = (fact[i - 1] * i) % MOD;
    }
    invFact[MAX - 1] = binpow(fact[MAX - 1], MOD - 2);
    for (int i = MAX - 2; i >= 0; i--)
    {
        invFact[i] = (invFact[i + 1] * (i + 1)) % MOD;
    }
}

ll nCr(ll n, ll r){
    return (fact[n]) * ((invFact[r] * invFact[n - r]) % MOD) % MOD;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    precompute();
    ll n, m;
    cin >> n >> m;
    ll ans = (nCr(m, n - 1) * (n - 2)) % MOD;
    if (n == 2)
    {
        ans /= 2;
    }else ans = (ans * binpow(2, n - 3)) % MOD;
    cout << ans;
    return 0;
}