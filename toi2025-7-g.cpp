#include<bits/stdc++.h>
#include<numeric>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll a, b;
    cin >> a >> b;
    ll r = a % b;
    ll cmn = __gcd(r, b), y = r / cmn, z = b / cmn;
    if (r == 0)
    {
        cout << a / b;
    }
    else
    {
        if (a / b == 0)
        {
            cout << y << '/' << z;
        }
        else cout << a / b << ' ' << y << '/' << z;
    }
    
    return 0;
}