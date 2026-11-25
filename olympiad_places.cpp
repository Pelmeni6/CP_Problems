#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans = 1;
    cin >> n;
    if (n < 3)
    {
        cout << n;
        return 0;
    }
    
    for (int i = n - 2; i <= n; i++) ans *= i;
    cout << ans;
    return 0;
}