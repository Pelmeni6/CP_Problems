#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, x, ans = -1, sum = 0, l = 0;
    cin >> n >> x;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    for (int r = 0; r < n; r++)
    {
        sum += A[r];
        if (r == n - 1)
        {
            while (l < n && sum % x == 0) sum -= A[l], l++;
        }
        if (sum % x != 0) ans = max(r - l + 1, ans);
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