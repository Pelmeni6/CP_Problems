#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n;
    cin >> n;
    vector<ll> A(n), B(n), pref(n + 1);
    map<ll, ll> ans, cnt, last_coor;
    for (auto &&i : A) cin >> i;
    B = A;
    sort(B.begin(), B.end());
    for (int i = 1; i <= n; i++) pref[i] = pref[i - 1] + B[i - 1];
    for (ll i = 0; i < n; i++)
    {
        ans[B[i]] = pref[i + 1], cnt[B[i]] = i, last_coor[B[i]] = last_coor[B[i - 1]];
        for (ll j = max(last_coor[B[i]], i + 1); j < n; j++)
        {
            if (ans[B[i]] >= B[j]) ans[B[i]] += B[j], cnt[B[i]]++, last_coor[B[i]]++;
            else break;
        }
    }
    for (int i = 0; i < n; i++) cout << cnt[A[i]] << ' ';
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