#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, l = 0, ans = 0;
    cin >> n;
    vector<ll> A(n);
    map<ll, ll> pos;
    for (auto &&i : A) {
        cin >> i;
        pos[i] = -1e18;
    }
    for (int r = 0; r < n; r++)
    {
        if (l >= 1 && A[l - 1] == A[r]) ans++;
        if (pos[A[r]] >= l) ans++, l = pos[A[r]] + 1;
        pos[A[r]] = r;
    }
    cout << ans;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        solve();
        cout << '\n';
    }
    return 0;
}