#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, s;
    cin >> n >> s;
    vector<ll> DP(s + 1, -1);
    DP[0] = 0;
    for (int i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        for (int i = s; i >= x; i--)
        {
            if (DP[i - x] != -1)
            {
                if (DP[i] != -1) DP[i] = min(DP[i], DP[i - x] + 1);
                else DP[i] = DP[i - x] + 1;
            }
        }
    }
    cout << DP[s];
    return 0;
}