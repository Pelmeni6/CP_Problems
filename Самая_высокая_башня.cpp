#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

struct str{ll x, y, z;};


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, w, l, ans = 0;
    cin >> n >> w >> l;
    if (w > l) swap(w, l);
    vector<vector<str>> A(n, vector<str>(3));
    vector<vector<ll>> dp(n, vector<ll> (3));
    for (int i = 0; i < n; i++)
    {
        ll x, y, z;
        cin >> x >> y >> z;
        A[i][0] = {min(x, y), max(x, y), z};
        A[i][1] = {min(x, z), max(x, z), y}; 
        A[i][2] = {min(y, z), max(y, z), x};
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            ll x = A[i][j].x, y = A[i][j].y, z = A[i][j].z;
            if (x > w || y > l) continue;
            dp[i][j] = z;
            for (int k = 0; k < i; k++)
            {
                for (int t = 0; t < 3; t++)
                {
                    ll px = A[k][t].x, py = A[k][t].y, pz = A[k][t].z;
                    if (dp[k][t] && px >= x && py >= y) dp[i][j] = max(dp[i][j], dp[k][t] + z);
                }
            }
            ans = max(ans, dp[i][j]);
        }
    }
    cout << ans;
    return 0;
}