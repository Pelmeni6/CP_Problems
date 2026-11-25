#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

struct Laptop {
    int price;
    int quality;
};

bool compareLaptops(const Laptop& a, const Laptop& b) {
    return a.price < b.price;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    vector<Laptop> laptops(n);
    for (int i = 0; i < n; i++) {
        cin >> laptops[i].price >> laptops[i].quality;
    }

    sort(laptops.begin(), laptops.end(), compareLaptops);

    bool found = false;
    for (int i = 0; i < n - 1; i++) {
        if (laptops[i].quality > laptops[i+1].quality) {
            found = true;
            break;
        }
    }

    if (found) {
        cout << "Happy Alex" << endl;
    } else {
        cout << "Poor Alex" << endl;
    }

    return 0;
}