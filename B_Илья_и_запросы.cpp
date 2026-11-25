#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string s;
    cin >> s;
    int n = s.length();
    vector<int> pref(n + 1, 0);

    for (int i = 1; i < n; ++i) {
        int match = (s[i] == s[i - 1] ? 1 : 0);
        pref[i] = pref[i - 1] + match;
    }

    int m;
    cin >> m;
    while (m--) {
        int l, r;
        cin >> l >> r;
        cout << pref[r - 1] - pref[l - 1] << "\n";
    }

    return 0;
}