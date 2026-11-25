#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, same = 0, diff = -1;
    cin >> n;
    vector<ll> freq(n + 1, 0);
    for (int i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        freq[x]++;
    }
    for (int i = 1; i <= n; i++){
        if (freq[i] != 0) same = max(same, freq[i]), diff++;
    }
    if (same > diff) diff++, same--;
    cout << min(diff, same) << '\n';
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