#include<iostream>
#include<vector>
#include<string>
#include<utility>
#include<algorithm>
using namespace std;

bool compare(const pair<int, string>& a, const pair<int, string>& b) {
    return a.first < b.first;
}

int main(){
    int n;
    cin >> n;
    vector<pair<int, string>> v(n);
    for (int i = 0; i < n; i++)
    {
        string s, s1;
        cin >> s >> s1;
        if (s1 == "captain") v[i].first = 100;
        else if (s1 == "rat") v[i].first = 0;
        else if (s1 == "woman" || s1 == "child") v[i].first = 1;
        else v[i].first = 5;
        v[i].second = s;
    }
    stable_sort(v.begin(), v.end(), compare);
    for (int i = 0; i < n; i++)
    {
        cout << v[i].second << '\n';
    }
    return 0;
}