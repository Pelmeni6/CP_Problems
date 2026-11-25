#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

bool is_adj(int r1, int c1, int r2, int c2) {
    if (r1 == r2 && c1 == c2) return false;
    return abs(r1 - r2) <= 1 && abs(c1 - c2) <= 1;
}

int main() {
    vector<string> g(3);
    for (int i = 0; i < 3; ++i) cin >> g[i];
    string best = "ZZZ";
    for (int r1 = 0; r1 < 3; ++r1) {
        for (int c1 = 0; c1 < 3; ++c1) {
            for (int r2 = 0; r2 < 3; ++r2) {
                for (int c2 = 0; c2 < 3; ++c2) {
                    if (is_adj(r1, c1, r2, c2)) {
                        for (int r3 = 0; r3 < 3; ++r3) {
                            for (int c3 = 0; c3 < 3; ++c3) {
                                if (is_adj(r2, c2, r3, c3) && (r3 != r1 || c3 != c1)) {
                                    string s = "";
                                    s += g[r1][c1];
                                    s += g[r2][c2];
                                    s += g[r3][c3];
                                    if (s < best) best = s;
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    cout << best << endl;
    return 0;
}