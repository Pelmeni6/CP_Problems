#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    if (n == 0)
    {
        cout << 1;
        return 0;
    }
    if (n % 4 == 0) cout << 6;
    if (n % 4 == 1) cout << 8;
    if (n % 4 == 2) cout << 4;
    if (n % 4 == 3) cout << 2;
    return 0;
}