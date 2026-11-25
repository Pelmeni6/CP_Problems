#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;
    cin >> s;
    string result = "";
    for (char c : s) {
        if (c == '0') {
            result += '0';
        } else if (c == '1') {
            result += '1';
        } else if (c == 'B') {
            if (!result.empty()) {
                result.pop_back();
            }
        }
    }
    cout << result << endl;

    return 0;
}