#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, r_cnt = 0;
    cin >> n;
    string s;
    cin >> s;
    for (auto &&c : s)
    {
        if (c == 'R') r_cnt++;
    }
    while (r_cnt)
    {
        ll idx = s.find("RR");
        if (idx != s.npos) {s.replace(idx, 2, "B"); r_cnt-=2;}
        else
        {
            ll pos_r = s.find("R");
            if (pos_r < s.size() - 1) s.replace(pos_r, 2, "B");
            else s.replace(pos_r - 1, 2, "B");
            r_cnt--;
        }
    }
    cout << s.size() << '\n';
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