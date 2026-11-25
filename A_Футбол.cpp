#include <iostream>
#include <string>

using namespace std;

int main() {
    string s;
    cin >> s;
    
    int count = 1;
    bool dangerous = false;
    
    for (size_t i = 1; i < s.length(); ++i) {
        if (s[i] == s[i - 1]) {
            count++;
            if (count >= 7) {
                dangerous = true;
                break;
            }
        } else {
            count = 1;
        }
    }
    
    if (dangerous) cout << "YES" << endl;
    else cout << "NO" << endl;
    
    return 0;
}