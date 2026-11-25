#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, sum = 0, ans = 0;
    cin >> n;
    vector<ll> A(n), B(n);
    for (auto &&i : A) cin >> i;
    for (auto &&i : B) cin >> i;
    for (int i = 0; i < n; i++) sum += max(A[i], B[i]);
    for (int i = 0; i < n; i++) ans = max(ans, sum + min(A[i], B[i]));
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