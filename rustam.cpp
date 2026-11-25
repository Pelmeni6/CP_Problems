#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    // dp[i][h] — мин. изменений для станции i при высоте h
    // Берем 11 станций и высоту до 25 (с запасом)
    int dp[15][30];

    // Заполняем таблицу очень большим числом (бесконечностью)
    for (int i = 0; i <= n; i++) {
        for (int h = 0; h <= 25; h++) dp[i][h] = 100;
    }

    // Базовый случай: перед первой станцией высота 0, изменений 0
    for (int h = 0; h <= m; h++) {
        // Чтобы на 1-й станции была высота h, она должна быть <= 0 + m
        dp[0][h] = (h == a[0] ? 0 : 1);
    }

    // Идем по станциям со второй до последней
    for (int i = 1; i < n; i++) {
        for (int h_curr = 0; h_curr <= 25; h_curr++) { // Пробуем высоту для текущей
            for (int h_prev = 0; h_prev <= 25; h_prev++) { // Пробуем высоту предыдущей
                
                // Главное условие: текущая высота не больше (предыдущая + m)
                if (h_curr <= h_prev + m) {
                    int cost = (h_curr == a[i] ? 0 : 1);
                    dp[i][h_curr] = min(dp[i][h_curr], dp[i-1][h_prev] + cost);
                }
            }
        }
    }

    // Ищем самый дешевый вариант на последней станции
    int ans = n;
    for (int h = 0; h <= 25; h++) {
        ans = min(ans, dp[n-1][h]);
    }

    cout << ans << endl;

    return 0;
}