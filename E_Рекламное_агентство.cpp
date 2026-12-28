#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MOD = 1e9 + 7, MX = 1067;
vector<ll> fac(MX + 1), inv(MX + 1);

ll binpow(ll base, ll exp){
    ll res = 1;
    while (exp)
    {
        if (exp & 1) res = (base * res) % MOD;
        base = (base * base) % MOD, exp /= 2;
    }
    return res;
}

void precalc(){
    fac[0] = inv[0] = 1;
    for (int i = 1; i <= MX; i++) fac[i] = (fac[i - 1] * i) % MOD, inv[i] = binpow(fac[i], MOD - 2);
}

ll Cnk(ll n, ll k){
    if (n == 0 || k == 0) return 1;
    return (((fac[n] * inv[k]) % MOD) * inv[n - k]) % MOD;
}

void solve(){
    ll n, k, ans = 1;
    cin >> n >> k;
    map<ll, ll> knt, cnt;
    vector<ll> A(n);
    for (auto &&i : A){cin >> i;cnt[i]++;}
    sort(A.rbegin(), A.rend());
    for (int i = 0; i < k; i++) knt[A[i]]++;
    for (auto &&[key, val] : knt) ans = (ans * Cnk(cnt[key], val)) % MOD;
    cout << ans << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    precalc();
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}