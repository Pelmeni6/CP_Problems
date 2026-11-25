#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) cin >> a[i];

    // history[step][index]
    vector<vector<int>> history;
    history.push_back(a);

    // Вычисляем состояния, пока массив меняется (максимум n шагов)
    for (int step = 1; step <= n; ++step) {
        vector<int> counts(n + 1, 0);
        for (int x : history.back()) {
            counts[x]++;
        }
        
        vector<int> next_a(n);
        bool changed = false;
        for (int i = 0; i < n; ++i) {
            next_a[i] = counts[history.back()[i]];
            if (next_a[i] != history.back()[i]) changed = true;
        }
        
        if (!changed) break; // Массив стабилизировался
        history.push_back(next_a);
    }

    int q;
    cin >> q;
    while (q--) {
        int x, k;
        cin >> x >> k;
        --x; // Переход к 0-индексации
        
        // Если k больше размера истории, берем последний доступный шаг
        int final_k = min((int)k, (int)history.size() - 1);
        cout << history[final_k][x] << "\n";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}