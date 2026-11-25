#include <iostream>
#include <string>
#include <vector>

using namespace std;

void solve() {
    int n;
    cin >> n;
    string a, b;
    cin >> a >> b;

    int zero_group1 = 0; // a1, b2, a3, b4...
    int zero_group2 = 0; // b1, a2, b3, a4...

    for (int i = 0; i < n; i++) {
        if (i % 2 == 0) { // Индексы 0, 2, 4 (нечетные позиции 1, 3, 5)
            if (a[i] == '0') zero_group1++;
            if (b[i] == '0') zero_group2++;
        } else { // Индексы 1, 3, 5 (четные позиции 2, 4, 6)
            if (a[i] == '0') zero_group2++;
            if (b[i] == '0') zero_group1++;
        }
    }

    int need_g1 = (n + 1) / 2; // Сколько позиций в строке 'a' относятся к группе 1
    int need_g2 = n / 2;       // Сколько позиций в строке 'a' относятся к группе 2

    if (zero_group1 >= need_g1 && zero_group2 >= need_g2) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }
}

int main() {
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}