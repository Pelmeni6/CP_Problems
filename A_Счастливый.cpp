#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    string s;
    cin >> s;
    ll prav = 0, lev = 0;
    for (int i = 0; i < 3; i++)
    {
        prav += s[i] - '0';
    }
    for (int i = 3; i < 6; i++)
    {
        lev += s[i] - '0';
    }
    if(lev == prav) cout << "YES\n";
    else cout << "NO\n";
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