#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, ans = 0;
    cin >> n;
    vector<ll> A(n), used(n);
    for (auto &&i : A) cin >> i;
    for (int i = n - 1; i >= 0; i--)
    {
        bool ok = false;
        for (int j = 0; j < n; j++)
        {
            if (used[j]) continue;
            for (int k = j; k < n; k++)
            {
                if (used[k]) continue;
                if (A[k] + A[j] == A[i]){ok = true; break;}   
            }
            if (ok) break;
        }
        if (ok) used[i] = true, ans++;
    }
    cout << ans << '\n';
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