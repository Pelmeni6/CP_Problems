#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<ll> A, freq(1e6 + 1, 0), cnt(1e6 + 1, 0);
ll n, q;

void precompute(){
    for (ll i = 1e6; i >= 1; i--)
    {
        ll ans = 0;
        for (ll j = i; j <= 1e6; j += i) ans += freq[j];
        cnt[i] = ans * (ans - 1) / 2;
        for (ll j = i + i; j <= 1e6; j+=i) cnt[i] -= cnt[j];
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cin >> n >> q;
    A.resize(n);
    for (int i = 0; i < n; i++)
    {
        cin >> A[i];
        freq[A[i]]++;
    }
    precompute();
    while (q--)
    {
        ll x;
        cin >> x;
        cout << cnt[x] << '\n';
    }
    
    return 0;
}