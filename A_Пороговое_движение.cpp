#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, r = 1e18, l = 0;
    cin >> n;
    vector<ll> A(n);
    for (int i = 0; i < n; i++)
    {
        cin >> A[i];
        if (i % 2 == 1) l = max(l, A[i]);
        else r = min(r, A[i]);
    }
    if (l + 2 <= r) cout << "YES\n";
    else cout << "NO\n";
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