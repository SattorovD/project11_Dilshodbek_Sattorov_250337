#include <iostream>
#include <string>
using namespace std;

int operation(const string& t) {
    if (t == "x++" || t == "++x") return 1;
    else return -1;
}




int main() {
    int n, x = 0;
    cin >> n;
    string s;
    for (int i = 0; i < n; i++) {
        cin >> s;
        x+=operation(s);
    }
    cout << x;
    return 0;

}