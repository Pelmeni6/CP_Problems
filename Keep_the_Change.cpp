#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans = 0;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        string s;
        ll a, b;
        cin >> a >> b >> s;
        if (s == "keep") ans += b - a;
    }
    cout << ans;
    return 0;
}