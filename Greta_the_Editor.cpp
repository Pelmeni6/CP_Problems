#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

ll f(ll x, std::vector<int> &tinta){
    ll res = 0;
    while (x) res += tinta[x % 10], x /= 10;
    return res;
}

int editora(std::vector<int> &tinta, std::vector<long long> &articulos, std::string &ordenamiento){
    ll n = articulos.size(), sz = (1 << n) - 1;
    vector<ll> dp(sz + 1, 1e18), pref(sz + 1, 0), p(sz + 1), last(sz + 1);
    for (int i = 1; i <= sz; i++)
    {
        ll cm = i & -i, bit = __builtin_ctz(cm);
        pref[i] = pref[i ^ cm] + articulos[bit];
    }
    dp[0] = 0;
    for (int mask = 0; mask <= sz; mask++)
    {
        if (dp[mask] == 1e18) continue;
        ll cost = f(1 + pref[mask], tinta);
        for (int i = 0; i < n; i++)
        {
            if (mask & (1 << i)) continue;
            ll nxt = (mask | (1 << i));
            if (dp[mask] + cost < dp[nxt]) {
                dp[nxt] = dp[mask] + cost;
                p[nxt] = mask;
                last[nxt] = i;
            }
        }
    }
    for (int i = sz; i > 0; i = p[i]) ordenamiento.push_back(last[i] + 'A');
    reverse(ordenamiento.begin(), ordenamiento.end());
    return dp[sz];
}

//int main(){
//    ios_base::sync_with_stdio(false);
//    cin.tie(0);
//    vector<int> tinta(10);
//    for (auto &&i : tinta) cin >> i;
//    ll n;
//    string s;
//    cin >> n;
//    vector<ll> Artic(n);
//    for (auto &&i : Artic) cin >> i;
//    cout << editora(tinta, Artic, s) << '\n' << s;
//    return 0;
//}