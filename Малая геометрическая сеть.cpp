#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

ll get_dis(pair<ll, ll>& a, pair<ll, ll>& b){
    ll d_x = abs(a.first - b.first), d_y = abs(a.second - b.second);
    return (d_x * d_x) + (d_y * d_y);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    double ans = 0.0;
    cin >> n;
    vector<pair<ll, ll>> A(n + 1);
    vector<ll> mn(n + 1, 8e18);
    vector<bool> used(n + 1);
    for (int i = 1; i <= n; i++) cin >> A[i].first >> A[i].second;
    mn[1] = 0;
    for (int i = 1; i <= n; i++)
    {
        ll x = -1;
        for (int j = 1; j <= n; j++)
        {
            if (!used[j] && (mn[j] < mn[x] || x == -1)) x = j;
        }
        ans += sqrt((double)mn[x]);
        used[x] = true;
        for (int to = 1; to <= n; to++)
        {
            if (!used[to])
            {
                ll w = get_dis(A[x], A[to]);
                if (w < mn[to])
                {
                    mn[to] = w;
                }
            }
        }
    }
    cout << fixed << setprecision(9) << ans;
    return 0;
}