#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
ll pref[18][200200] = {0};

void precompute(){
    for (int i = 1; i <= 2e5; i++)
    {
        for (int j = 0; j < 18; j++)
        {
            pref[j][i] = pref[j][i - 1];
            if (i & (1 << j)) pref[j][i]++;
        }
    }
}

void solve(){
    ll l, r, ans = 0;
    cin >> l >> r;
    for (int i = 0; i < 18; i++)
    {
        ans = max(ans, pref[i][r] - pref[i][l - 1]);
    }
    cout << (r - l + 1) - ans << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    precompute();
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}