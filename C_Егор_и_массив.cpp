#include <iostream>
#include <vector>

using namespace std;

typedef long long ll;

struct Operation {
    int l, r;
    ll d;
};

int main() {
    // Ускоряем ввод-вывод
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m, k;
    cin >> n >> m >> k;

    vector<ll> a(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }

    vector<Operation> ops(m + 1);
    for (int i = 1; i <= m; i++) {
        cin >> ops[i].l >> ops[i].r >> ops[i].d;
    }

    // Шаг 1: Считаем, сколько раз вызывается каждая операция
    vector<ll> op_count_diff(m + 2, 0);
    for (int i = 0; i < k; i++) {
        int x, y;
        cin >> x >> y;
        op_count_diff[x]++;
        op_count_diff[y + 1]--;
    }

    vector<ll> actual_op_count(m + 1, 0);
    ll current_cnt = 0;
    for (int i = 1; i <= m; i++) {
        current_cnt += op_count_diff[i];
        actual_op_count[i] = current_cnt;
    }

    // Шаг 2: Применяем операции к основному массиву
    vector<ll> array_diff(n + 2, 0);
    for (int i = 1; i <= m; i++) {
        if (actual_op_count[i] > 0) {
            ll total_add = ops[i].d * actual_op_count[i];
            array_diff[ops[i].l] += total_add;
            array_diff[ops[i].r + 1] -= total_add;
        }
    }

    // Шаг 3: Вычисляем и выводим результат
    ll current_add = 0;
    for (int i = 1; i <= n; i++) {
        current_add += array_diff[i];
        cout << a[i] + current_add << (i == n ? "" : " ");
    }
    cout << endl;

    return 0;
}