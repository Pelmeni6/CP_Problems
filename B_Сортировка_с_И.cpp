#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){    
    ll n, ans = (1 << 62) - 1;
    cin >> n;
    for(int i = 0; i < n; i++) {
    	ll x;
    	cin >> x;
    	if(x != i) ans &= x;
    }
    cout << ans << "\n";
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