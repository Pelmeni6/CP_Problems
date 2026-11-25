#include<bits/stdc++.h>
using namespace std;

int n, m;
vector<int> A;
int min_changes;
void backtrack(int curr, int prev_h, int cnt) {
    if (cnt >= min_changes) return;
    if (curr == n) {
        min_changes = cnt;
        return;
    }
    for (int h = 0; h <= 20; ++h) {
        if (h <= prev_h + m) {
            int new_changes = cnt + (h != A[curr] ? 1 : 0);
            backtrack(curr + 1, h, new_changes);
        }
    }
}

int main() {
    cin >> n >> m;
    A.resize(n);
    for (int i = 0; i < n; ++i) {
        cin >> A[i];
    }
    min_changes = n;
    backtrack(0, 0, 0);
    cout << min_changes << endl;
    return 0;
}