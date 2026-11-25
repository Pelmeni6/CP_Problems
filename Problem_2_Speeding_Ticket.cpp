#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    freopen("speeding.in", "r", stdin);
    freopen("speeding.out", "w", stdout);
    cin.tie(0);
    ll n, m, ans = 0;
    cin >> n >> m;
    vector<ll> limit, real_speed;
    for (int i = 0; i < n; i++)
    {
        ll l, speed;
        cin >> l >> speed;
        for (int j = 0; j < l; j++) limit.push_back(speed);
    }
    for (int i = 0; i < m; i++)
    {
        ll l, speed;
        cin >> l >> speed;
        for (int j = 0; j < l; j++) real_speed.push_back(speed);
    }
    for (int i = 0; i < 100; i++) ans = max(ans, real_speed[i] - limit[i]);
    cout << ans;
    return 0;
}