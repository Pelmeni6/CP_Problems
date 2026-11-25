#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, k;
    cin >> n >> k;
    if (n % 2 == 1 && k % 2 == 0)
    {
        cout << "NO\n";
    }else cout << "YES\n";
    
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