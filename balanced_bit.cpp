#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll x;
    cin >> x;
    string s = "0" + string(x - 2, '1') + "0";
    cout << s << '\n';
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