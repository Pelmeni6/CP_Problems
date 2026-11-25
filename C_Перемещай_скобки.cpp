#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;

        int balance = 0;
        int moves = 0;

        for (char x : s) {
            if (x == '(') {
                balance++;
            } else {
                balance--;
            }

            // Если баланс стал отрицательным, значит эта ')' стоит не на месте.
            // Мы "переносим" её в конец (мысленно), поэтому баланс восстанавливаем,
            // а счетчик ходов увеличиваем.
            if (balance < 0) {
                moves++;
                balance = 0; 
            }
        }
        // Ответ — только количество перемещенных закрывающих скобок.
        cout << moves << '\n';
    }
    return 0;
}