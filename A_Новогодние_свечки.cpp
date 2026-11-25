#include <iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;
    int h = 0, lef = 0, x = a;
    while (x > 0) {
        h += x;
        lef += x;
        x = lef / b;
        lef %= b;
    }
    cout << h;

    return 0;
}