#include <iostream>
#include <vector>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    int ops = 0;
    for (int i = 1; i < n; i++) {
        if (a[i] == a[i-1] || a[i] + a[i-1] == 7) {
            ops++;
            i++; 
        }
    }
    cout << ops << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}