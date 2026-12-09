#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, ans = 0;
    cin >> n;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    for (int k = 1; k * k <= n; k++)
    {
        if (n % k != 0) continue;
        ll lim = n / k, lim2 = k, curr = 0;
        for (int i = 0; i < lim; i++)
        {
            for (int j = i + lim; j < n; j+=lim) curr = __gcd(curr, abs(A[j] - A[j - lim]));
        }
        if (curr > 1 || curr == 0) ans++;
        if (lim == lim2) continue;
        curr = 0;
        for (int i = 0; i < lim2; i++)
        {
            for (int j = i + lim2; j < n; j+=lim2) curr = __gcd(curr, abs(A[j] - A[j - lim2]));
        }
        if (curr > 1 || curr == 0) ans++;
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