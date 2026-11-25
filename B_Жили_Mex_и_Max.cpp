#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, ans = 0, mx = 0, mex = 0;
    cin >> n;
    vector<ll> A(n);
    map<ll, ll> mp;
    for (auto &&i : A)
    {
        cin >> i;
        mx = max(mx, i);
        mp[i]++;
    }
    while (mp[mex] > 0) mex++;
    if (mx >= mex) {
        ans += mx + 0;
        for (int i = 0; i < mex; i++) ans += mx + (i + 1);
        ans += (n - 1 - mex) * (mx + mex);
    }
    else {
        if (mx == 0) {
            ans = n;
        } else {
            ans += mx + 0;
            for (int i = 0; i < mex - 2; i++) ans += mx + (i + 1);
            ans += mx + mex;
            ans += (n - mex) * (mx + mex);
        }
    }
    cout << ans << '\n';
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