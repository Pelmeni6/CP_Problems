#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    string pass;
    cin >> pass;
    int n;
    cin >> n;
    vector<string> words(n);
    
    bool head = false, tail = false;
    
    for (int i = 0; i < n; i++) {
        cin >> words[i];
        if (words[i] == pass) {
            cout << "YES" << endl;
            return 0;
        }
        if (words[i][1] == pass[0]) head = true;
        if (words[i][0] == pass[1]) tail = true;
    }
    
    if (head && tail) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }
    
    return 0;
}