#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

const ll MOD = 1e9 + 7, MAX = 1e6 + 5;
ll fact[MAX];
ll invFact[MAX];

ll binpow(ll base, ll exp){
    ll res = 1;
    base %= MOD;
    while (exp > 0)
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

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    precompute();
    string s;
    cin >> s;
    vector<int> cnt(26, 0);
    for (char c : s) {
        cnt[c - 'a']++;
    }
    ll ans = fact[s.size()];
    for (int i = 0; i < 26; i++) {
        if (cnt[i] > 0) {
            ans = (ans * invFact[cnt[i]]) % MOD;
        }
    }
    cout << ans << '\n';
    
    return 0;
}