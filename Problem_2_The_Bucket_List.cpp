#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    // freopen("blist.in", "r", stdin); freopen("blist.out", "w", stdout);
    cin.tie(0);
    ll n, ans = 0;
    cin >> n;
    vector<ll> b(1010, 0);
    for (int i = 0; i < n; i++)
    {
        ll s, t, x;
        cin >> s >> t >> x;
        for (int j = s; j <= t; j++)
        {
            b[j] += x;
            ans = max(ans, b[j]);
        }
    }
    cout << ans;
    return 0;
}