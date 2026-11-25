#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, cnt = 0, ans = 0;
    string s;
    cin >> n >> s;
    map<char, ll> freq;
    vector<ll> A(n);
    for (int i = 0; i < n; i++)
    {
        freq[s[i]]++;
        if (freq[s[i]] == 1) cnt++;
        A[i] = cnt;
    }
    for (int i = 0; i < n; i++)
    {
        ans += A[i];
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