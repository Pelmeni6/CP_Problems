#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    freopen("lifeguards.in", "r", stdin); freopen("lifeguards.out", "w", stdout);
    cin.tie(0);
    ll n, ans = 0;
    cin >> n;
    vector<pair<ll, ll>> A(n);
    for (int i = 0; i < n; i++) cin >> A[i].first >> A[i].second;
    for (int i = 0; i < n; i++)
    {
        ll curr = 0;
        vector<bool> chr(1010);
        for (int j = 0; j < n; j++)
        {
            if (i == j) continue;
            for (int k = A[j].first; k < A[j].second; k++) chr[k] = true;
        }
        for (int t = 1; t <= 1000; t++)
        {
            if (chr[t]) curr++;
        }
        ans = max(curr, ans);
    }
    cout << ans;
    return 0;
}