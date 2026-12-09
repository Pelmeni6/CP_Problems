#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, k, ans = 0;
    cin >> n >> k;
    vector<ll> A(n);
    map<ll, ll> freq;
    for (auto &&i : A) cin >> i;
    for (int i = 0; i < n; i++)
    {
        ll idx = (k - (A[i] % k)) % k;
        freq[idx]++;
    }
    for (auto &&[key, val] : freq)
    {
        if (key == 0) continue;
        ll curr = (val - 1) * k + key;
        ans = max(ans, curr + 1);
        //cout << key << ' ' << val << '\n';
    }
    cout << ans << '\n';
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