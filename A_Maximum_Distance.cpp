#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans = -1e18;
    cin >> n;
    vector<ll> x(n), y(n);
    for (auto &&i : x) cin >> i;
    for (auto &&i : y) cin >> i;
    for (int i1 = 0; i1 < n; i1++)
    {
        for (int i2 = 0; i2 < n; i2++)
        {
            ll dist = ((x[i1] - x[i2]) * (x[i1] - x[i2])) + ((y[i1] - y[i2]) * (y[i1] - y[i2]));
            ans = max(ans, dist);
        }   
    }
    cout << ans;
    return 0;
}