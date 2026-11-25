#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, x, y;
    cin >> n >> x >> y;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    for (int i = 0; i < n; i++)
    {
        if (abs((i + 1) - A[i]) % __gcd(x, y) != 0)
        {
            cout << "NO\n";
            return;
        }
    }
    cout << "YES\n";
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