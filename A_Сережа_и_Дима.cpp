#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    int l = 0;
    int r = n - 1;
    int s = 0, d = 0;
    int turn = 0;
    while (l <= r) {
        int picked;
        if (a[l] > a[r]) {
            picked = a[l];
            l++;
        } else {
            picked = a[r];
            r--;
        }

        if (turn % 2 == 0) s += picked;
        else d += picked;
        turn++;
    }

    cout << s << " " << d;
    return 0;
}