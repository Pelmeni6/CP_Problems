#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, cnt = 0, ans = 0;
    cin >> n;
    vector<ll> A(n), pref;
    map<ll, ll> freq;
    for (auto &&i : A) cin >> i;
    for (int i = 0; i < n - 4; i++) {
        pref.push_back(A[i] + A[i + 2] - A[i + 4]);
        freq[A[i] + A[i + 2] - A[i + 4]]++;
    }
    for (int i = 0; i < pref.size() - 2; i++)
    {
        if (i + 4 < pref.size())
        {
            if (pref[i] == pref[i + 4]) cnt++;
        }
        if (pref[i] == pref[i + 2]) cnt++;
    }
    for (auto &&[key, val] : freq) ans += (val * (val - 1)) / 2;
    cout << ans - cnt << '\n';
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