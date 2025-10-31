#include <iostream>
using namespace std;

int main() {
    char s[100];
    cout << "Enter a word: ";
    cin >> s;

    int len = 0;
    while (s[len] != '\0') len++;

    for (int i = 0; i < len; i++) {
        if (s[i] >= 'A' && s[i] <= 'Z')
            s[i] = s[i] + 32;
    }

    bool isPalindrome = true;
    for (int i = 0; i < len / 2; i++) {
        if (s[i] != s[len - i - 1]) {
            isPalindrome = false;
            break;
        }
    }

    if (isPalindrome)
        cout << "true";
    else
        cout << "false";
    return 0;
}
