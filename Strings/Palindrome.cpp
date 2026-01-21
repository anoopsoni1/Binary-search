#include <iostream>
#include <string>
#include <cctype>
using namespace std;

bool IsAlphaNumeric(char st) {
    if ((st >= '0' && st <= '9') || (tolower(st) >= 'a' && tolower(st) <= 'z')) {
        return true;
    }
    return false;
}

bool Palindrom(string str) {
    int i = 0;
    int j = str.length() - 1;

    while (i < j) {
        if (!IsAlphaNumeric(str[i])) {
            i++;
            continue;
        }
        if (!IsAlphaNumeric(str[j])) {
            j--;
            continue;
        }
        if (tolower(str[i]) != tolower(str[j])) {
            return false;
        }
        i++;
        j--;
    }
    return true;
}

int main() {
    string str;
    cin >> str;
    cout << Palindrom(str);
    return 0;
}
