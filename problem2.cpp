#include <iostream>
#include <string>;
using namespace std;

void revString(string& s, int a, int b) {
    while (a < b) {
        swap(s[a], s[b]);
        a++;
        b--;
    }
}





int main() {
    string s;
    getline(cin, s);
    revString(s, 0, s.length() - 1);
    cout << s << endl;
    return 0;
}