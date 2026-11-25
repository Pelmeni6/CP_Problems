#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, k, ans = 0;
    map<ll, ll> mp;
    cin >> n >> k;
    vector<ll> A(n + 1);
    for (int i = 0; i < n; i++) cin >> A[i];
    for (int i = 0; i < k; i++) mp[A[i]]++;
    for (auto &&[key, freq] : mp)
    {
        if (freq > 0) ans++;
    }
    cout << ans << ' ';
    for (int i = k; i < n ; i++)
    {
        mp[A[i - k]]--;
        if (mp[A[i - k]] == 0) ans--;
        mp[A[i]]++;
        if (mp[A[i]] == 1) ans++;
        cout << ans << ' ';
    }
    
    return 0;
}
