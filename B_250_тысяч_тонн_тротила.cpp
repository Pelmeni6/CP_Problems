#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, ans = -1e18;
    cin >> n;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    for (int i = 1; i <= n; i++)
    {
        if (n % i != 0) continue;
        ll mn = 1e18, mx = -1e18;
        for (int j = 0; j < n / i; j++)
        {
            ll sum = 0;
            for (int k = j * i; k < (j + 1) * i; k++) sum += A[k];
            mn = min(mn, sum), mx = max(mx, sum);
        }
        ans = max(ans, abs(mx - mn));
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