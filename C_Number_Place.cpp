#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

bool isValid() {
    vector<vector<int>> A(9, vector<int>(9));
    for (int i = 0; i < 9; ++i) {
        for (int j = 0; j < 9; ++j) {
            cin >> A[i][j];
        }
    }

    for (int i = 0; i < 9; ++i) {
        set<int> s;
        for (int j = 0; j < 9; ++j) s.insert(A[i][j]);
        if (s.size() != 9) return false;
    }

    for (int j = 0; j < 9; ++j) {
        set<int> s;
        for (int i = 0; i < 9; ++i) s.insert(A[i][j]);
        if (s.size() != 9) return false;
    }

    for (int rowOffset = 0; rowOffset < 9; rowOffset += 3) {
        for (int colOffset = 0; colOffset < 9; colOffset += 3) {
            set<int> s;
            for (int i = 0; i < 3; ++i) {
                for (int j = 0; j < 3; ++j) {
                    s.insert(A[rowOffset + i][colOffset + j]);
                }
            }
            if (s.size() != 9) return false;
        }
    }

    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    if (isValid()) {
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
    }

    return 0;
}