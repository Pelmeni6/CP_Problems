#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, k = 1;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cout << k * (k + 2) << ' ';
        k += 2;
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