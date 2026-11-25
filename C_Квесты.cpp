#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, k, ans = 0, sum = 0, mx = 0;
    cin >> n >> k;
    vector<ll> A(n), B(n);
    for (auto &&i : A) cin >> i;
    for (auto &&i : B) cin >> i;
    for (int i = 0; i < min(n, k); i++)
    {
        sum += A[i];
        mx = max(mx, B[i]);
        ans = max(ans, sum + (mx*(k - i - 1)));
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