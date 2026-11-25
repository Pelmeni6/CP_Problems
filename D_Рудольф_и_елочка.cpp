#include<bits/stdc++.h>
typedef long double ll;
using namespace std;

void solve(){
    ll n, d, h, ans = 0;
    cin >> n >> d >> h;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    sort(A.begin(), A.end());
    ans = ((d * h) / 2) * n;
    for (int i = 1; i < n; i++)
    {
        if (A[i] - A[i - 1] < h)
        {
            ans -= d * h / 2;
            ll diff = (h - (A[i] - A[i - 1])) / h;
            ll base = d * diff;
            ans += (A[i] - A[i - 1]) * ((base + d) / 2);
        }
    }
    cout << setprecision(7) << ans << '\n';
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