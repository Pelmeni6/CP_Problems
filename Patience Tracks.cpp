#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

ll get_pos(ll x, ll len, const vector<vector<ll>>& tail){
    ll l = 1, r = len;
    while (r > l)
    {
        ll m = l + (r - l) / 2, j = tail[m].size() - 1;
        if (x > tail[m][j]) l = m + 1;
        else r = m;
    }
    return l;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, len = 0, mx = 0;
    cin >> n;
    vector<vector<ll>> tail(n + 1, vector<ll> (1, 0));
    vector<ll> A(n + 1), ans(n + 1);
    for (int i = 1; i <= n; i++) cin >> A[i];
    for (int i = 1; i <= n; i++)
    {
        ll j = tail[len].size();
        if (len == 0 || A[i] > tail[len][j])
        {
            len++, ans[i] = j;
            tail[len].push_back(A[i]);
        }
        else
        {
            ll idx = get_pos(A[i], len, tail);
            ans[i] = tail[idx].size();
            tail[idx].push_back(A[i]);
        }
        mx = max(ans[i], mx);
    }
    cout << mx << '\n';
    for (int i = 1; i <= n; i++) cout << ans[i] << ' ';
    return 0;
}