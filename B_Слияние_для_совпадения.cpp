#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, m, ans = 0;
    cin >> n >> m;
    vector<ll> A(n), B(m);
    vector<bool> used(max(n, m));
    for (auto &&i : A) cin >> i;
    for (auto &&i : B) cin >> i;
    if (n / m < 2) {cout << "NO\n"; return;}
    sort(A.begin(), A.end()), sort(B.begin(), B.end());
    for (int i = 0; i < m; i++)
    {
        if (B[i] >= A[i] && B[i] <= A[n - m + i]) ans++;
    }
    
    if (ans == m) cout << "YES\n";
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