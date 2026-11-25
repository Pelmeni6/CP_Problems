#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, q, ans = 0;
    cin >> n >> q;
    vector<ll> A(n);
    for (auto &&i : A)
    {
        cin >> i;
        if (__builtin_popcount(i) % 2 == 0) ans++;
    }
    cout << ans;
    while (q--)
    {
        ll p, x;
        cin >> p >> x;
        if (__builtin_popcount(A[p - 1]) % 2 == 0) ans--;
        A[p - 1] = x;
        if (__builtin_popcount(A[p - 1]) % 2 == 0) ans++;
        cout << ' ' << ans;
    }
    cout << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}