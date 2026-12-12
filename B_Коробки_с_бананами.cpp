#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, ans = 0;
    cin >> n;
    vector<ll> A(n + 1);
    for (int i = 1; i <= n; i++){
        ll x;
        cin >> x;
        A[x] = i;
    }
    ans = abs(1 - A[n]);
    for (int i = n - 1; i > 0; i--) ans += abs(A[i + 1] - A[i]);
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