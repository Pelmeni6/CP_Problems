#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, p;
    cin >> n >> p;
    if (n == 1)
    {
        ll x, y;
        cin >> x >> y;
        cout << max(p-x, x) + y;
    }
    
    return 0;
}