#include <iostream>
#include <deque>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    deque<int> p1, p2;
    int k1, k2, card;
    cin >> k1;
    for (int i = 0; i < k1; ++i) {
        cin >> card;
        p1.push_back(card);
    }
    cin >> k2;
    for (int i = 0; i < k2; ++i) {
        cin >> card;
        p2.push_back(card);
    }
    int fights = 0;
    int limit = 1000000; 
    while (!p1.empty() && !p2.empty()) {
        fights++;
        if (fights > limit) {
            cout << -1 << endl;
            return 0;
        }
        int c1 = p1.front(); p1.pop_front();
        int c2 = p2.front(); p2.pop_front();
        if (c1 > c2) {
            p1.push_back(c2);
            p1.push_back(c1);
        } else {
            p2.push_back(c1);
            p2.push_back(c2);
        }
    }
    cout << fights << " " << (p1.empty() ? 2 : 1) << endl;

    return 0;
}