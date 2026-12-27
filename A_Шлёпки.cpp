#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, c, k;
    cin >> n >> c >> k;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    sort(A.begin(), A.end());
    for (int i = 0; i < n; i++)
    {
        if (A[i] > c) continue;
        ll add = min(k, c - A[i]);
        k -= add, c += A[i] + add;
    }
    cout << c << '\n';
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