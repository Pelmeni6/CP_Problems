#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, j, k;
    cin >> n >> j >> k;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    ll val = A[j - 1];
    sort(A.begin(), A.end());
    if (val != A[n - 1] && k == 1) cout << "NO\n";
    else cout << "YES\n";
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