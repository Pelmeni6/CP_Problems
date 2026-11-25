#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, a, b, cnt = 0;
    cin >> n >> a >> b;
    vector<pair<ll, ll>> diff(n);
    vector<ll> T(n), P(n);
    vector<char> ans(n);
    for (auto &&i : T) cin >> i;
    for (auto &&i : P) cin >> i;
    for (int i = 0; i < n; i++) diff[i].first = T[i] - P[i], diff[i].second = i;
    sort(diff.begin(), diff.end());
    for (int i = 0; i < b; i++) ans[diff[i].second] = 'P';
    for (int i = n - a; i < n; i++) ans[diff[i].second] = 'T';
    for (int i = b; i < n - a; i++)
    {
        if (T[diff[i].second] > P[diff[i].second]) ans[diff[i].second] = 'T';
        else ans[diff[i].second] = 'P';
    }
    for (int i = 0; i < n; i++)
    {
        if (ans[i] == 'T') cnt += T[i];
        else cnt += P[i];
    }
    cout << cnt << '\n';
    for (int i = 0; i < n; i++) cout << ans[i] << ' ';
    return 0;
}