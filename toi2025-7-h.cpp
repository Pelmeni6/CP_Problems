#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, mx = 0;
    cin >> n;
    string s, sum = "", ans;
    cin >> s;
    map<string, ll> freq;
    for (int i = 0; i < n; i++)
    {
        sum += s[i];
    }
    freq[sum]++;
    mx = freq[sum];
    for (int i = n; i < s.size(); i++)
    {
        sum.erase(0, 1);
        sum+=s[i];
        freq[sum]++;
        mx = max(freq[sum], mx);
    }
    for (auto &[ans, val] : freq)
    {
        if (val == mx)
        {
            cout << ans << '\n';
            return;
        }
        
    }
    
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