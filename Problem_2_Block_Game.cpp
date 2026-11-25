#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    freopen("blocks.in", "r", stdin); freopen("blocks.out", "w", stdout);
    cin.tie(0);
    ll n;
    vector<ll> ans(26, 0);
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        vector<ll> temp1(26, 0), temp2(26, 0);
        string a, b;
        cin >> a >> b;
        for (auto &&c : a) temp1[c - 'a']++;
        for (auto &&c : b) temp2[c - 'a']++;
        for (int i = 0; i < 26; i++) ans[i] += max(temp1[i], temp2[i]);
    }
    for (int i = 0; i < 26; i++) cout << ans[i] << '\n';
    
    return 0;
}