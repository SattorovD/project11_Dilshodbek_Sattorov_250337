#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string fixCase(string s) {
    int a = 0, b = 0;
    for (char c : s) {
        if (isupper(c)) a++;
        else if (islower(c)) b++;
    }
    if (a > b) {
        for (int i = 0; i < s.length(); i++)
            s[i] = toupper(s[i]);
    } else {
        for (int i = 0; i < s.length(); i++)
            s[i] = tolower(s[i]);
    }
    return s;
}

int main() {
    string s;
    cin >> s;
    cout << fixCase(s);
    return 0;
}
