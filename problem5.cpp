#include <iostream>
#include <string>
using namespace std;

int search(string& s, char& k) {
    int count = 0;
    for (int i = 0; i < s.length(); i++) {
        if (s[i] == k) {
            count ++;
        }
    }
    return count;
}

int main() {
    string s;
    getline(cin, s);
    char k;
    cin >> k;
    cout << search(s, k);
    return 0;
}