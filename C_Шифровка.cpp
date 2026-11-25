#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;
    vector<string> strips(k);
    for (int i = 0; i < k; i++) cin >> strips[i];
    for (int d = 1; d <= n; d++) {
        if (n % d != 0) continue;
        string res = "";
        bool ok_d = true;
        for (int i = 0; i < d; i++) {
            char best_c = 0;
            for (char c = 'a'; c <= 'z'; c++) {
                bool possible = true;
                // Проверяем все позиции в строке, которые должны иметь эту букву
                for (int pos = i; pos < n; pos += d) {
                    bool found_in_strips = false;
                    for (int s = 0; s < k; s++) {
                        if (strips[s][pos] == c) {
                            found_in_strips = true;
                            break;
                        }
                    }
                    if (!found_in_strips) { possible = false; break; }
                }
                if (possible) { best_c = c; break; }
            }
            if (best_c) res += best_c;
            else { ok_d = false; break; }
        }

        if (ok_d) {
            for (int i = 0; i < n / d; i++) cout << res;
            cout << endl;
            return;
        }
    }
}

int main() {
    int t; cin >> t;
    while (t--) solve();
}