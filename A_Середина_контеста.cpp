#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int h1, m1, h2, m2;
    char c;
    cin >> h1 >> c >> m1 >> h2 >> c >> m2;
    int t1 = h1 * 60 + m1, t2 = h2 * 60 + m2, t_mid = (t1 + t2) / 2, h3 = t_mid / 60, m3 = t_mid % 60;
    cout << setfill('0') << setw(2) << h3 << ":" << setfill('0') << setw(2) << m3;
    return 0;
}