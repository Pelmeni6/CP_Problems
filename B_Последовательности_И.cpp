#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MAX = 3e5, MOD = 1e9 + 7;
vector<ll> fact(MAX + 1, 1);

void solve(){
    ll n;
    cin >> n;
    vector<ll> A(n);
    map<ll, ll> freq;
    for (auto &&i : A) {
        cin >> i;
        freq[i]++;
    }
    ll tar = A[0];
    for (auto &&i : A) tar = tar & i;
    if (freq[tar] < 2) {cout << "0\n"; return;}

    cout << (((freq[tar] * (freq[tar] - 1)) % MOD) * fact[n - 2]) % MOD << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    for (int i = 1; i <= MAX; i++) fact[i] = (fact[i - 1] * i) % MOD;
    while (t--)
    {
        solve();
    }
    return 0;
}