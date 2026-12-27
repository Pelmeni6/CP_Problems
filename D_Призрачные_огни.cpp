#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll r, b, g, rb = 0, bg = 0, rg = 0;
    cin >> r >> b >> g;
    while ((r > 0) + (b > 0) + (g > 0) > 1)
    {
        if (r <= g && r <= b)
        {
            g--, b--, bg++;
        }
        else if (g <= r && g <= b)
        {
            r--, b--, rb++;
        }
        else r--, g--, rg++;   
    }
    if (g > 0)
    {
        cout << "G";
        while (rg--) cout << "RG";
        bool ok = false;
        while (bg--)
        {
            cout << "BG";
            ok = true;
        }
        if (ok){
            while (rb--) cout << "BR";
        }
        else {
            while (rb--) cout << "RB";
        }
    }
    else if (b > 0)
    {
        cout << "B";
        while (bg--) cout << "GB";
        bool ok = false;
        while (rb--)
        {
            cout << "RB";
            ok = true;
        }
        if (ok){
            while (rg--) cout << "GR";
        }
        else {
            while (rg--) cout << "RG";
        }
    }
    else
    {
        if (r > 0) cout << "R";
        while (rg--) cout << "GR";
        bool ok = false;
        while (rb--) {
            cout << "BR";
            ok = true;
        }
        if (ok) {
            while (bg--) cout << "BG";
        } else {
            while (bg--) cout << "GB";
        }
    }
    cout << '\n';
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