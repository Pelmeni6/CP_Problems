#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, q;
    cin >> n;
    vector<ll> A(n);
    vector<vector<ll>> pref(33, vector<ll> (n + 1));
    for (auto &&i : A) cin >> i;
    for (int i = 0; i < 33; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            pref[i][j] = pref[i][j - 1];
            if ((A[j - 1] & (1LL << i))) pref[i][j]++;
        }
    }
    cin >> q;
    while (q--)
    {
        ll l, k, r = n;
        cin >> l >> k;
        ll lo = l, ans = l;
        if (A[l - 1] < k){
            cout << -1 << ' ';
            continue;
        }
        while (lo <= r)
        {
            ll m = lo + (r - lo) / 2, val = 0;
            for (int i = 0; i < 33; i++)
            {
                if (pref[i][m] - pref[i][l - 1] == m - l + 1) val += (1LL << i);
            }
            if (val >= k) lo = m + 1, ans = max(ans, m);
            else r = m - 1;
        }
        cout << ans << ' ';
    }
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