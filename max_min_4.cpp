#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    int min_val = 10001; 
    int max_val = 0;

    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        if (a[i] < min_val) min_val = a[i];
        if (a[i] > max_val) max_val = a[i];
    }

    for (int i = 0; i < n; ++i) {
        if (a[i] == min_val) {
            cout << max_val;
        } else if (a[i] == max_val) {
            cout << min_val;
        } else {
            cout << a[i];
        }
        if (i < n - 1)  cout << " ";
    }

    return 0;
}