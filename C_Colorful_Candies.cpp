#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, k, ans = 0, mn_ans = 1e18;
    map<ll, ll> mp;
    cin >> n >> k;
    vector<ll> A(n + 1);
    for (int i = 0; i < n; i++) cin >> A[i];
    for (int i = 0; i < k; i++) mp[A[i]]++;
    for (auto &&[key, freq] : mp)
    {
        if (freq > 0) ans++;
    }
    mn_ans = ans;
    for (int i = k; i < n ; i++)
    {
        mp[A[i - k]]--;
        if (mp[A[i - k]] == 0) ans--;
        mp[A[i]]++;
        if (mp[A[i]] == 1) ans++;
        mn_ans = max(ans, mn_ans);
    }
    cout << mn_ans;
    return 0;
}
