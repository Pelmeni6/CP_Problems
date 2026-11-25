#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    if (!(cin >> n)) return 0;

    vector<int> wagons(n);
    for (int i = 0; i < n; ++i) {
        cin >> wagons[i];
    }
    int cuts = 0;
    for (int i = 0; i < n - 1; ++i) {
        if (wagons[i + 1] != wagons[i] + 1) {
            cuts++;
        }
    }
    cout << cuts << endl;

    return 0;
}