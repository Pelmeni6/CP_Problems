#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    sort(a.begin(), a.end());
    int k;
    cin >> k;
    while (k--) {
        int l, r;
        cin >> l >> r;
        auto it_start = lower_bound(a.begin(), a.end(), l);
        auto it_end = upper_bound(a.begin(), a.end(), r);
        cout << distance(it_start, it_end) << '\n';
    }
    cout << endl;

    return 0;
}