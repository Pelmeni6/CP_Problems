#include <iostream>
using namespace std;

int main() {
    int x;
    cin >> x;
    cout << (x % 10000) / 1000 << ' ' << (x % 1000) / 100 << ' ' << (x % 100) / 10 << ' ' << x % 10 << endl;
    return 0;
}