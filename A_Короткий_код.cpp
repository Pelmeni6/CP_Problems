#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll n;
    cin >> n;
    ll res0 = 0, res1 = 1023;
    for (int i = 0; i < n; ++i) {
        char op;
        ll val;
        cin >> op >> val;
        if (op == '&') {
            res0 &= val;
            res1 &= val;
        } else if (op == '|') {
            res0 |= val;
            res1 |= val;
        } else if (op == '^') {
            res0 ^= val;
            res1 ^= val;
        }
    }
    ll and_mask = 1023, or_mask = 0, xor_mask = 0;

    for (int i = 0; i < 10; ++i) {
        ll bit0 = (res0 >> i) & 1;
        ll bit1 = (res1 >> i) & 1;
        if (bit0 == 0 && bit1 == 0) {
            and_mask &= ~(1 << i);
        } 
        else if (bit0 == 1 && bit1 == 1) {
            or_mask |= (1 << i);
        } 
        else if (bit0 == 1 && bit1 == 0) {
            xor_mask |= (1 << i);
        }
    }

    cout << 3 << "\n";
    cout << "& " << and_mask << "\n";
    cout << "| " << or_mask << "\n";
    cout << "^ " << xor_mask << "\n";

    return 0;
}