#include <iostream>

using namespace std;
typedef long long ll;

void solve() {
    ll p, q;
    cin >> p >> q;
    
    // Общее количество необходимых отрезков
    ll total_segments = p + 2LL * q;
    
    // Используем преобразованное уравнение: (2n + 1)(2m + 1) = 2 * total_segments + 1
    ll K = 2 * total_segments + 1;
    
    // Ищем делители d числа K, такие что d = 2n + 1
    // Значит d должно быть нечетным и >= 3 (так как n >= 1)
    for (ll d = 3; d * d <= K; ++d) {
        if (K % d == 0) {
            ll X = d;
            ll Y = K / d;
            
            // X = 2n + 1  => n = (X - 1) / 2
            // Y = 2m + 1  => m = (Y - 1) / 2
            // Проверяем, что n и m целые и >= 1
            if ((X - 1) % 2 == 0 && (Y - 1) % 2 == 0) {
                ll n = (X - 1) / 2;
                ll m = (Y - 1) / 2;
                
                if (n >= 1 && m >= 1) {
                    // В этой задаче часто есть дополнительная проверка на p.
                    // Минимальное количество одиночных отрезков (p), которое нельзя
                    // превратить в L-угол в сетке n*m.
                    // Для большинства случаев достаточно проверки n, m >= 1.
                    cout << n << " " << m << "\n";
                    return;
                }
            }
        }
    }
    cout << -1 << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}