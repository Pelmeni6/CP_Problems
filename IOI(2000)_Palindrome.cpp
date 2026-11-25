#include<bits/stdc++.h>
typedef int ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    string s;
    cin >> n >> s;
    vector<ll> dp0(n + 1), dp1(n + 1);
    for (int i = n; i > 0; i--)
    {
        dp1 = dp0;
        for (int j = i; j <= n; j++)
        {
            if (i == j) {
                dp0[j] = 1;
            }
            else if (s[i - 1] == s[j - 1]) {
                if (i == j - 1) dp0[j] = 2;
                else dp0[j] = dp1[j - 1] + 2;
            }
            else dp0[j] = max(dp1[j], dp0[j - 1]);
        }
    }
    cout << n - dp0[n];
    return 0;
}