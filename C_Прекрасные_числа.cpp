#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MOD = 1e9 + 7, MAX = 1000005;
ll fact[MAX], invFact[MAX];

ll binpow(ll base, ll exp){
    ll res = 1;
    base %= MOD;
    while (exp > 0)
    {
        if (exp % 2 == 1) res = (res * base) % MOD;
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

bool isGood(ll a, ll b, ll val){
    while (val > 0) {
        int digit = val % 10;
        if (digit != a && digit != b) return false;
        val /= 10;
    }
    return true;
}

ll nCr(ll n, ll k){
    return (((fact[n] * invFact[k]) % MOD) * invFact[n - k]) % MOD;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll a, b, n, ans = 0;
    cin >> a >> b >> n;
    precompute();
    for (int i = 0; i <= n; i++)
    {
        ll val = a * i + b * (n - i);
        if (isGood(a, b, val))
        {
            ans = (ans + nCr(n, i)) % MOD;
        }
    }
    cout << ans;
    return 0;
}