#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, q, cnt = 0;
    cin >> n >> q;
    vector<vector<ll>> A(n + 1);
    vector<ll> pref(q + 1);
    for (int i = 0; i < q; i++)
    {
        ll x;
        cin >> x;
        A[x].push_back(i);
        if (A[x].size() % 2 == 0) cnt--;
        else cnt++;
        pref[i + 1] = pref[i] + cnt;
    }
    for (int i = 1; i <= n; i++)
    {
        ll ans = 0;
        if (A[i].size() & 1) A[i].push_back(q);
        for (int j = 0; j < A[i].size(); j+=2) ans += pref[A[i][j + 1]] - pref[A[i][j]];
        cout << ans << ' ';
    }
    return 0;
}