#include <iostream>
#include <string>
#include <vector>
using namespace std;

string normalize(string s) {
    if (s.empty()) return s;

    vector<char> v(s.begin(), s.end());

    v[0] = toupper((unsigned char)v[0]);
    for (size_t i = 1; i < v.size(); ++i) {
        v[i] = tolower((unsigned char)v[i]);
    }

    return string(v.begin(), v.end());
}

int main() {
    string s;
    cin >> s;
    cout << normalize(s);
    return 0;
}


