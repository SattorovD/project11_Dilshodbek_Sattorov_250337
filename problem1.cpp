#include <iostream>
#include <string>
using namespace std;

void search(string& s, char& k) {
    for (int i = 0; i < s.length(); i++) {
        if (s[i] == k) {
            cout << "Found" << endl;
            return;
        }
    }
    cout << "Not Found" << endl;
}





int main() {
    string s;
    getline(cin, s);
    char k;
    cin >> k;
    search(s, k);
    return 0;
}