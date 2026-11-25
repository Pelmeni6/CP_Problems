#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n), b(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        b[i] = a[i];
    }
    sort(b.begin(), b.end());
    int L = 0;
    while (L < n && a[L] == b[L]) {
        L++;
    }
    if (L == n) {
        cout << "yes" << endl;
        cout << "1 1" << endl;
        return 0;
    }
    int R = n - 1;
    while (R >= 0 && a[R] == b[R]) {
        R--;
    }
    reverse(a.begin() + L, a.begin() + R + 1);
    bool ok = true;
    for (int i = 0; i < n; i++) {
        if (a[i] != b[i]) {
            ok = false;
            break;
        }
    }
    if (ok) {
        cout << "yes" << endl;
        cout << L + 1 << " " << R + 1 << endl;
    } else {
        cout << "no" << endl;
    }

    return 0;
}