#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    long long l;
    cin >> n >> l;
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    sort(a.begin(), a.end());
    int max_gap = 0;
    for (int i = 0; i < n - 1; i++) {
        if (a[i+1] - a[i] > max_gap) {
            max_gap = a[i+1] - a[i];
        }
    }
    double res = max_gap / 2.0;
    res = max(res, (double)a[0]);
    res = max(res, (double)(l - a[n-1]));
    cout << fixed << setprecision(10) << res << endl;

    return 0;
}