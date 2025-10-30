#include <iostream>
#include <string>;
using namespace std;

void revString(string& s, int a, int b) {
    string temp = s;
    while (a < b) {
        swap(s[a], s[b]);
        a++;
        b--;
    }
    if (temp == s) cout << "true" << endl;
    else cout << "false" << endl;
    return;
}





int main() {
    string s;
    getline(cin, s);
    revString(s, 0, s.length() - 1);
    return 0;
}