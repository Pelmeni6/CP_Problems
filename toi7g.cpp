#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    vector<int> a(n + 1);
    for (int i = 1; i < n; ++i) cin >> a[i];
    int photos = 1;
    int min_conflict = n + 1;
    for (int i = 1; i <= n; ++i) {
        if (i == min_conflict) {
            photos++;
            min_conflict = n + 1;
        }
        if (i < n) min_conflict = min(min_conflict, a[i]);
    }
    cout << photos << endl;
    return 0;
    }