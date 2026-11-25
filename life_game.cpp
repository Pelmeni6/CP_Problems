#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, m, k;
    cin >> n >> m >> k;
    vector<vector<char>> A(n, vector<char>(m));
    vector<vector<char>> N(n, vector<char>(m));
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++) cin >> A[i][j];

    while (k--) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                int life_cnt = 0;
                for (int di = -1; di <= 1; di++) {
                    for (int dj = -1; dj <= 1; dj++) {
                        if (di == 0 && dj == 0) continue;
                        
                        int ni = (i + di + n) % n;
                        int nj = (j + dj + m) % m;
                        if (A[ni][nj] == '*') life_cnt++;
                    }
                }
                if (A[i][j] == '*') {
                    N[i][j] = (life_cnt == 2 || life_cnt == 3) ? '*' : '.';
                } else {
                    N[i][j] = (life_cnt == 3) ? '*' : '.';
                }
            }
        }
        A = N; 
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) cout << A[i][j];
        cout << '\n';
    }
    return 0;
}