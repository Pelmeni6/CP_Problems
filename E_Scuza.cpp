#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, q;
    cin >> n >> q;
    vector<ll> A(n + 1), pref(n + 1);
    for (int i = 1; i <= n; i++)
    {
        ll x;
        cin >> x;
        A[i] = max(A[i - 1], x);
        pref[i] = pref[i - 1] + x;
    }
    while (q--)
    {
        ll x;
        cin >> x;
        ll point = (upper_bound(A.begin(), A.end(), x) - A.begin()) - 1;
        cout << pref[point] << ' ';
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