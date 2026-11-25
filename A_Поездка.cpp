#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, x;
    cin >> n >> x;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    ll ans = A[0];
    for (int i = 1; i < n; i++)
    {
        ans = max(ans, A[i] - A[i - 1]);
    }
    cout << max(ans, 2 * (x - A[n - 1])) << '\n';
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