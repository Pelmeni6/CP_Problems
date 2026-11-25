#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n;
    cin >> n;
    vector<pair<int, int>> st;
    int total_balls = 0;
    for (int i = 0; i < n; i++) {
        int a;
        cin >> a;
        total_balls++;
        if (!st.empty() && st.back().first == a) {
            st.back().second++;
            if (st.back().second == a) {
                total_balls -= a;
                st.pop_back();
            }
        } else {
            st.push_back({a, 1});
        }
        cout << total_balls << '\n';
    }

    return 0;
}