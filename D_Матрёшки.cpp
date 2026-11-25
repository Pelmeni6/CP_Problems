#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, ans = 0;
    cin >> n;
    vector<ll> A(n);
    map<ll, ll> freq;
    for (auto &&i : A)
    {
        cin >> i;
        freq[i]++;
    }
    for (int i = 0; i < n; i++)
    {
        ans++;
        if (freq[A[i] - 1] > 0) freq[A[i] - 1]--, ans--;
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