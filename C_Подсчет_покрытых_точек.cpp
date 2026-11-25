#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, last_id = -1e18, curr = 0;
    cin >> n;
    map<ll, ll> ans, A;
    for (int i = 0; i < n; i++)
    {
        ll l, r;
        cin >> l >> r;
        A[l]++, A[r + 1]--;
    }
    for (auto &&[id, cnt] : A)
    {
        if (last_id != -1e18) ans[curr] += id - last_id;
        last_id = id, curr += cnt;
    }
    for (int i = 1; i <= n; i++) cout << ans[i] << ' ';
    return 0;
}