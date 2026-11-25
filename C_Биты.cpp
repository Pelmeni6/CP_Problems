#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        ll l, r;
        cin >> l >> r;
        while ((l | (l + 1LL)) <= r)
        {
            l |= (l + 1LL);
        }
        cout << l << '\n';
    }
    
    return 0;
}