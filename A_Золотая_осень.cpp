#include<iostream>
#include<string>
#include<set>
using namespace std;

int main(){
    int n;
    cin >> n;
    cin.get();
    string s;
    set<string> st;
    while (n--)
    {
        getline(cin, s);
        st.insert(s);
    }
    cout << st.size();
    return 0;
}