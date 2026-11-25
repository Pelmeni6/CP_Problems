#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<vector<int>> A(12, vector<int>(12, 0));
    int ships1 = 0, ships2 = 0;
    for (int i = 1; i <= 10; i++) {
        for (int j = 1; j <= 10; j++) {
            cin >> A[i][j];
        }
    }
    for (int i = 1; i <= 10; i++) {
        for (int j = 1; j <= 10; j++) {
            if (A[i][j] == 1) {
                if (A[i][j + 1] == 1) {
                    ships2++;
                    A[i][j] = 0;
                    A[i][j + 1] = 0;
                } 
                else if (A[i + 1][j] == 1) {
                    ships2++;
                    A[i][j] = 0;
                    A[i + 1][j] = 0;
                } 
                else {
                    ships1++;
                    A[i][j] = 0;
                }
            }
        }
    }

    cout << ships1 << " " << ships2 << endl;

    return 0;
}