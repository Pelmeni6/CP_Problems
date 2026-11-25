#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    vector<ll> A(3);
    for (auto &&i : A) cin >> i;
    sort(A.begin(), A.end());
    ll ans = min(A[1] - A[0], A[2] - A[1]);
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