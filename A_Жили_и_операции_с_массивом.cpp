#include <iostream>
#include <vector>

using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<long long> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    // Идем с конца массива к началу
    for (int i = n - 2; i >= 0; --i) {
        if (a[i + 1] > 0) {
            a[i] += a[i + 1];
        }
    }

    // Считаем количество строго положительных элементов
    int ans = 0;
    for (int i = 0; i < n; ++i) {
        if (a[i] > 0) {
            ans++;
        }
    }

    cout << ans << "\n";
}

int main() {
    // Ускорение ввода-вывода
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}