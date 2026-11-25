#include <iostream>
#include <string>
#include <vector>
using namespace std;

long long get_bin_decimal(int i) {
    string s = "";
    while (i > 0) {
        s = to_string(i % 2) + s;
        i /= 2;
    }
    return stoll(s);
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int n;
    cin >> n;
    int count = 0;
    for (int i = 1; ; ++i) {
        long long current = get_bin_decimal(i);
        if (current <= n) {
            count++;
        } else {
            break;
        }
    }
    cout << count << endl;
    return 0;
}