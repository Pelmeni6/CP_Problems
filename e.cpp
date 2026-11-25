#include <iostream>
#include <vector>
#include <set>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> A(n);
    for (int i = 0; i < n; ++i) {
        cin >> A[i];
    }
    if (n == 0) {
        cout << 0 << "\n";
        return;
    }
    int parts = 1;
    set<int> needed;
    needed.insert(A[0]);
    int i = 1;
    while (i < n) {
        set<int> current_part_elements;
        set<int> found_needed;
        bool can_finish = false;
        int j = i;
        while (j < n) {
            int val = A[j];
            current_part_elements.insert(val);
            if (needed.count(val)) {
                found_needed.insert(val);
            }
            if (found_needed.size() == needed.size()) {
                parts++;
                needed = current_part_elements;
                i = j + 1;
                can_finish = true;
                break;
            }
            j++;
        }
        if (!can_finish) {
            break;
        }
    }
    cout << parts << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}