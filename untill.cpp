#include <iostream>
using namespace std;

int main() {
    long long current, previous;
    int count = 1;
    if (!(cin >> previous)) return 0;
    while (cin >> current) {
        count++;
        if (current == previous) {
            break;
        }
        previous = current;
    }

    cout << count << endl;

    return 0;
}