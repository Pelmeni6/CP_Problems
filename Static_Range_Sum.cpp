#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    vector<ll> pref(n + 1, 0);
    for (int i = 1; i <= n; i++)
    {
        ll x;
        cin >> x;
        pref[i] = pref[i - 1] + x;
    }
    while (m--)
    {
        ll l, r;
        cin >> l >> r;
        cout << pref[r] - pref[l] << '\n';
    }
    
    return 0;
}