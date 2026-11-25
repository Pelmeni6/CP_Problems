#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll n = 1000005;
vector<ll> pref(n + 1, 0), sieve(n + 1);

void precompute(){
    for (ll i = 1; i <= n; i++)
    {
        for (ll j = i; j <= n; j += i) sieve[j]++;
    }
    for (ll i = 1; i <= n; i++) pref[i] = pref[i - 1] + sieve[i];
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    precompute();
    int t;
    cin >> t;
    while (t--)
    {
        ll l, r;
        cin >> l >> r;
        cout << pref[r] - pref[l - 1] << '\n';
    }
    
    return 0;
}