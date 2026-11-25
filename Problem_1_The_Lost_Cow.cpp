#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    freopen("lostcow.in", "r", stdin);
    cin.tie(0);
    ll x, y, ans = 0;
    cin >> x >> y;
    ll temp = x, old = x;
    for (int i = 0; temp != y; i++)
    {
        temp = x;
        temp += (pow(2, i) * pow(-1, i % 2));
        if (y <= max(temp, old) && y >= min(temp, old))
        {
            ans += abs(old - y);
            break;
        }
        ans += abs(old - temp);
        old = temp;
    }
    freopen("lostcow.out", "w", stdout);
    cout << ans;
    return 0;
}