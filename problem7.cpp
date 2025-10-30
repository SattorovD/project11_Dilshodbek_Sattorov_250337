#include <iostream>
#include <string>
using namespace std;

int countAuthentic(string s) {
    int seen[26] = {0};
    int count = 0;

    for (char c : s) {
        if (c >= 'A' && c <= 'Z') {
            int index = c - 'A';
            if (seen[index] == 0) {
                seen[index] = 1;
                count++;
            }
        }
    }
    return count;
}

int main() {
    string s;
    cin >> s;
    cout << countAuthentic(s);
    return 0;
}
