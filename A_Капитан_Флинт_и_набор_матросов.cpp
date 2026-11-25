#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n;
    cin >> n;
    if (n <= 30)
    {
        cout << "NO\n";
        return;
    }
    cout << "YES\n";
    if(n == 36 || n == 40 || n == 44){
        cout << "6 10 15 " << n - 31 << '\n';
    }else cout << "6 10 14 " << n - 30 << '\n';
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