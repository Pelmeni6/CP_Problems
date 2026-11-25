#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, ssss;
    cin >> n >> ssss;
    if (n == 1)
    {
        cout << "0\n";
        return;
    }
    ll m = (n + 1) / 2;
    cout << m << '\n';
    for (int i = 1; i <= m; i++) cout << i << ' ' << m + i - 1 << '\n';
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