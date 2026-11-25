#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, x = 0, y = 0;
    cin >> n;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    sort(A.rbegin(), A.rend());
    for (int i = 0; i < n; i++)
    {
        if (x > y) swap(x, y);
        x += (1LL << A[i]);
    }
    cout << x * y << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}