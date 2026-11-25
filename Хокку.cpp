#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

bool check(string s, ll j){
    if (j == -1) return false;
    char c = s[j];
    return (c == 'a' || c == 'e' || c == 'u' || c == 'i' || c == 'o');
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans = 0;
    cin >> n;
    vector<ll> pref(n + 1);
    map<ll, ll> freq, l, r, pref_freq;
    for (int i = 1; i <= n; i++)
    {
        string s;
        cin >> s;
        pref[i] = pref[i - 1];
        for (int j = 0; j < s.size(); j++)
        {
            if (check(s, j) && !check(s, j - 1)) pref[i]++;
        }
    }
    for (int i = 0; i <= n; i++) {
        ll x = pref[i];
        ans += r[x - 5], r[x] += l[x - 7], l[x] += pref_freq[x - 5], pref_freq[x]++;
    }
    cout << ans;
    return 0;
}