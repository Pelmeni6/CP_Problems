#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, s;
    cin >> n >> s;
    vector<bool> DP(s + 1);
    DP[0] = true;
    for (int i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        for (int i = s; i >= x; i--) DP[i] = (DP[i] || DP[i - x]);
    }
    if (DP[s]) cout << "YES\n";
    else cout << "NO\n";
    return 0;
}