#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, l = 0, k = 0;
    cin >> n;
    while (l < n) {
        k++;
        l = 2 * l + (k + 3);
    }
    while (k > 0) {
        ll prev = (l - (k + 3)) / 2;

        if (n <= prev) {
            l = prev;
            k--;
        } 
        else if (n > prev + (k + 3)) {
            n -= (prev + (k + 3));
            l = prev;
            k--;
        } 
        else {
            n -= prev;
            if (n == 1) {
                cout << 'm' << "\n";
            } else {
                cout << 'o' << "\n";
            }
            return 0;
        }
    }
    if (n == 1) {
        cout << 'm' << "\n";
    } else {
        cout << 'o' << "\n";
    }

    return 0;
}