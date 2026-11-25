#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MOD = 1e9+7;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    string s;
    ll ans = 0, a = 1;
    cin >> s;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == 'a')
        {
            a = (2 * a) % MOD;
        }
        else{
            ans = (ans + a - 1) % MOD;
        }
    }
    cout << ans;
    return 0;
}