#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, ok1 = true, ok2 = true;
    cin >> n;
    vector<ll> A(n), g(2);
    for (auto &&i : A) cin >> i;
    for (int i = 0; i < n; i++) g[i % 2] = __gcd(g[i % 2], A[i]);
    for (int i = 0; i < n; i+=2)
    {
        if (A[i] % g[1] == 0)
        {
            ok1 = false;
            break;
        }
    }
    for (int i = 1; i < n; i+=2)
    {
        if (A[i] % g[0] == 0)
        {
            ok2 = false;
            break;
        }
    }
    if (ok1)
    {
        cout << g[1];
    }
    else if (ok2) {
        cout << g[0];
    } else cout << 0;
    cout << '\n';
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