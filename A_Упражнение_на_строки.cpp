#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string s, result;
    cin >> s;
    string vowels = "aoyeui";

    for (char c : s) {
        char lower_c = tolower(c);
        if (vowels.find(lower_c) == string::npos) {
            result += '.';
            result += lower_c;
        }
    }

    cout << result << endl;

    return 0;
}