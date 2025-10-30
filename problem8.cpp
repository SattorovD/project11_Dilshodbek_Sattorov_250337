#include <iostream>
#include <cctype>
using namespace std;

void countChar(const char* str, int& a, int& b) {
    a = b = 0;
    const char* p = str;

    while (*p != '\0') {
        char c = tolower(*p);
        if (c >= 'a' && c <= 'z') {
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
                a++;
            else
                b++;
        }
        p++;
    }
}

    int main() {
        char str[1000];
        cin.getline(str, 1000);

        int a, b;
        countChar(str, a, b);

        cout << "Vowels: " << a << endl;
        cout << "Consonants: " << b << endl;

        return 0;
    }
