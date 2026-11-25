#include <iostream>
#include <string>
#include <limits> // Required for numeric_limits
using namespace std;

int main() {
    string s;
    int n, m;
    
    if (!(cin >> n >> m)) return 0; // Good practice to check if input succeeded

    // Clear the newline character left in the buffer
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    while (n--) {
        if (getline(cin, s)) {
            cout << s << '\n' << s << endl;
        }
    }
    
    return 0;
}