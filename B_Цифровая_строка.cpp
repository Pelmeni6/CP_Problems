#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    string s;
    ll four = 0, one = 0, two = 0, one_l = 0, two_l = 0;
    cin >> s;
    for (auto &&c : s)
    {
        if (c == '4') four++;
        else if(c == '1' || c == '3') one++;
        else two++;
    }
    ll ans = two;
    for (char c : s) {
        if (c == '1' || c == '3') one_l++;
        else if(c == '2') two_l++;
        ans = min(ans, one_l + (two - two_l));
    }
    cout << ans + four << "\n";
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