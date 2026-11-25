#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MX = 1e6;
ll sieve[MX + 16], pref[MX + 16];
bool isPrime[MX + 16];

void precompute(){
    for (int i = 1; i <= MX; i++)
    {
        sieve[i]++;
        if (sieve[i] == 2) isPrime[i] = true;
        for (int j = i + i; j <= MX; j+=i) sieve[j]++;
    }
    for (int i = 1; i <= MX; i++)
    {
        pref[i] = pref[i - 1];
        if (isPrime[sieve[i]]) pref[i]++;
    }
}

void solve(){
    ll l, r;
    cin >> l >> r;
    cout << pref[r] - pref[l - 1] << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    precompute();
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}