#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, k, ans = 1;
    cin >> n >> k;
    for (int i = 1; i <= k; i++)
    {
        ans *= 2;
        if (ans > n)
        {
            ans = n + 1;
            break;
        }
        
    }
    
    cout << min(ans, n + 1) << '\n';
    return;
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