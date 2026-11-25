#include <iostream>
#include <string>
using namespace std;

int main() {
    string s1, s2;
    cin >> s1 >> s2;

    if (s1 < s2) {
        cout << "First" << endl;
    } else if (s2 < s1) {
        cout << "Second" << endl;
    } else {
        cout << "Equal" << endl;
    }
    return 0;
}