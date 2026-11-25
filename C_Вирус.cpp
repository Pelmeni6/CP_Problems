#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, m, ans = 0, d = 0;
    cin >> n >> m;
    vector<ll> A(m), diff(m);
    for (auto &&i : A) cin >> i;
    sort(A.begin(), A.end());
    for (int i = 1; i < m; i++) diff[i] = A[i] - A[i - 1] - 1;
    diff[0] = A[0] + (n - A[m - 1] - 1);
    sort(diff.rbegin(), diff.rend());
    for (int i = 0; i < m; i++)
    {
        ll curr = diff[i] - 2 * d;
        if (curr > 0)
        {
            ans++, curr-= 2;
            if (curr > 0) ans += curr;
        }
        d+= 2;
    }
    cout << n - ans << '\n';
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