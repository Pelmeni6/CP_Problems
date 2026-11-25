#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MAX = 1e6;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll n, ans = 0;
    cin >> n;
    vector<ll> freq(MAX + 1, 0);
    for (int i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        freq[x]++;
    }
    for (int i = 2; i <= MAX; i++) {
        ll curr = 0;
        for (int j = i; j <= MAX; j += i) curr += freq[j];
        ans = max(ans, curr);
    }
    if (ans > 1) cout << ans;
    else cout << 0;

    return 0;
}