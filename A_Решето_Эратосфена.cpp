#include <iostream>
#include <vector>

using namespace std;

// Функция для решения одного набора входных данных
void solve() {
    int n;
    cin >> n;
    bool found = false;
    
    // Мы ВСЕГДА считываем все n чисел, чтобы не сломать ввод
    for (int i = 0; i < n; i++) {
        int a;
        cin >> a;
        // Так как 67 — простое число, получить его произведением
        // других целых чисел (кроме 1 * 67) невозможно.
        if (a == 67) {
            found = true;
        }
    }

    if (found) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }
}

int main() {
    // Ускоряем cin и cout для предотвращения TLE
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}