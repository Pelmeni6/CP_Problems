#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    long long a, b, cnt = 0;
    cin >> a >> b;
    while (b > a) {
        if (b / 2 < a || b % 2 != 0) {
            b --;
            cnt++;
        } else{
            b /= 2;
            cnt++;
        }
    }
    cout << cnt;
    return 0;
}