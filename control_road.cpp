#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MAX = 2000025, MOD = 1e9 + 7;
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

void precompute() {
    fact[0] = 1;
    for (int i = 1; i < MAX; i++) {
        fact[i] = (fact[i - 1] * i) % MOD;
    }
    invFact[MAX - 1] = power(fact[MAX - 1], MOD - 2);
    for (int i = MAX - 2; i >= 0; i--) {
        invFact[i] = (invFact[i + 1] * (i + 1)) % MOD;
    }
}

ll solve(ll n, ll m) {
    return (((fact[n + m] * invFact[n]) % MOD) * invFact[m]) % MOD;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    precompute();
    ll x, y, k, ans = 1;
    cin >> x >> y >> k;
    vector<pair<ll, ll>> A(k + 2);
    for (int i = 1; i <= k; i++)
    {
        cin >> A[i].first >> A[i].second;
    }
    A[0] = {1, 1}, A[k + 1] = {x, y};
    sort(A.begin(), A.end()); 
    for (int i = 1; i <= k + 1; i++)
    {
        ll dx = A[i].first - A[i - 1].first, dy = A[i].second - A[i - 1].second;
        if (dx < 0 || dy < 0) {
            ans = 0;
            break;
        }
        ans = (ans * solve(dx, dy)) % MOD;
    }
    cout << ans;
    return 0;
}