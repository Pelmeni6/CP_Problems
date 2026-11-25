#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, k, x, y, ans = 0;
    cin >> n >> m >> k >> x >> y;
    vector<ll> A(n), B(m), pref(n + 1);
    for (auto &&i : A) cin >> i;
    for (auto &&i : B) cin >> i;
    sort(A.begin(), A.end()); sort(B.begin(), B.end());
    for (int i = 1; i <= n; i++) pref[i] = pref[i - 1] + A[i - 1];
    ll tot = x + (y * k), sum = 0, sum_k = 0;
    for (int i = 0; i <= m; i++)
    {
        if (i > 0) sum_k += (B[i - 1] - 1 + k) / k, sum += B[i - 1];
        if (sum_k > y || sum > tot) break;
        auto it = upper_bound(pref.begin(), pref.end(), tot - sum);
        ll des = it - pref.begin() - 1;
        ans = max(ans, des + i);
    }
    cout << ans;
    return 0;
}