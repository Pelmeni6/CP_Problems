#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MOD = 998244353;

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

ll div(ll a, ll b) {
    return (a * binpow(b, MOD - 2)) % MOD;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans = 1;
    cin >> n;
    vector<ll> ki(n);
    map<ll, ll> A;
    for (int i = 0; i < n; i++)
    {
        ll k;
        cin >> k;
        ki[i] = k;
        while (k--)
        {
            ll x;
            cin >> x;
            A[x]++;
        }
    }
    ans = div(ans, (n * n) % MOD);
    for (int i = 0; i < n; i++)
    {
        ans = div(ans, ki[i]);
        for (auto &&i : A) ans = (ans * i) % MOD;
    }
    cout << ans;
    return 0;
}