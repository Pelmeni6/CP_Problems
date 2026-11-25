#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, w;
    cin >> n >> w;
    vector<ll> DP(w + 1, 0), wt(n), v(n);
    for (int i = 0; i < n; i++) cin >> wt[i] >> v[i];
    for (int i = 1; i <= n; i++)
    {
        ll cost = wt[i - 1];
        for (int j = w; j >= cost; j--) DP[j] = max(DP[j], DP[j - cost] + v[i - 1]);
    }
    cout << DP[w];
    return 0;
}