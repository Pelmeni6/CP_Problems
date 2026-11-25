#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    int A[3][3];
    bool marked[3][3] = {false};

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cin >> A[i][j];
        }
    }

    int N;
    cin >> N;
    for (int k = 0; k < N; k++) {
        int b;
        cin >> b;
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                if (A[i][j] == b) {
                    marked[i][j] = true;
                }
            }
        }
    }

    bool bingo = false;

    for (int i = 0; i < 3; i++) {
        if (marked[i][0] && marked[i][1] && marked[i][2]) bingo = true; // Строка i
        if (marked[0][i] && marked[1][i] && marked[2][i]) bingo = true; // Столбец i
    }

    if (marked[0][0] && marked[1][1] && marked[2][2]) bingo = true;
    if (marked[0][2] && marked[1][1] && marked[2][0]) bingo = true;

    if (bingo) {
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
    }

    return 0;
}