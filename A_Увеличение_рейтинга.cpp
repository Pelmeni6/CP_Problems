#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    string s;
    cin >> s;
    for (int i = 1; i < s.size(); i++)
    {
        if (s[i] != '0')
        {
            string sub_a = s.substr(0, i), sub_b = s.substr(i);
            ll a = stoll(sub_a), b = stoll(sub_b);
            if (b > a)
            {
                cout << a << ' ' << b << '\n';
                return;
            }
        }
    }
    cout << -1 << '\n';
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