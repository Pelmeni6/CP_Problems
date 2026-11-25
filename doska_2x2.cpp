#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n;
    cin >> n;

    vector<vector<char>> N(n * 2, vector<char>(n * 2));

    for (int i = 0; i < n * 2; i++) {
        for (int j = 0; j < n * 2; j++) {
            if ((i / n + j / n) % 2 == 0) {
                N[i][j] = '#';
            } else {
                N[i][j] = '.';
            }
        }
    }

    for (int i = 0; i < n * 2; i++) {
        for (int j = 0; j < n * 2; j++) {
            cout << N[i][j];
        }
        cout << '\n';
    }

    return 0;
}