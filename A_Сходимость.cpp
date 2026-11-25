#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, ans = 0;
    cin >> n;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    sort(A.begin(), A.end());
    for (int i = 0; i < n; i++)
    {
        if (A[i] != A[n - 1 - i]) ans++;
    }
    cout << ans / 2 << '\n';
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