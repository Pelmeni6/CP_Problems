#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MOD = 1e9 + 7;

pair<ll, ll> fib(ll n) {
    if (n == 0) return {0, 1};
    auto p = fib(n >> 1);
    ll sub = (2 * p.second - p.first) % MOD;
    if (sub < 0) sub += MOD; 
    ll c = (p.first * sub) % MOD;
    ll d = (p.first * p.first % MOD + p.second * p.second % MOD) % MOD;
    if (n & 1) return {d, (c + d) % MOD};
    else return {c, d};
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    cout << fib(n).first << '\n';
    return 0;
}