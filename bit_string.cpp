#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MOD = 1e9 + 7, MAX = 1e6 + 5;
ll fact[MAX];
ll invFact[MAX];

ll binpow(ll base, ll exp){
    ll res = 1;
    base %= MOD;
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
    for (int i = 1; i < MAX; i++) fact[i] = (fact[i - 1] * i) % MOD;
    invFact[MAX - 1] = binpow(fact[MAX - 1], MOD - 2);
    for (int i = MAX - 2; i >= 0; i--) invFact[i] = (invFact[i + 1] * (i + 1)) % MOD;
}

ll nCr(ll n, ll r){
    return (((fact[n + r] * invFact[n]) % MOD) * invFact[r]) % MOD;
}

ll nPr(ll n, ll r){
    return ((fact[n + r] * invFact[n]) % MOD) % MOD;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    precompute();
    ll n;
    cin >> n;
    cout << binpow(2,n);
    return 0;
}