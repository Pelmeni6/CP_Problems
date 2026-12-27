#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

ll ask(ll a, ll b){
    cout << "? " << a << ' ' << b << endl;
    ll res;
    cin >> res;
    if (res == -1) exit(0);
    return res;
}

void solve(){
    ll n;
    cin >> n;
    for (int i = 3; i <= n + n; i+=2)
    {
        if (ask(i, i + 1)){cout << "! " << i << endl; return;}
    }
    if (ask(1, 3)) {cout << "! 1" << endl; return;}
    if (ask(1, 4)) {cout << "! 1" << endl; return;}
    cout << "! 2" << endl;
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