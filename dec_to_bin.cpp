#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    string s = "";
    ll x;
    cin >> x;
    if (x == 0) cout << 0;
    while (x > 0) {
        if (x % 2 == 0) {
            s += '0';
        } else {
            s += '1';
        }
        x /= 2;
    }
    reverse(s.begin(), s.end());
    cout << s;
    return 0;
}