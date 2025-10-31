#include <iostream>
using namespace std;

void reverseString(char s[]) {
    int len = 0;
    while (s[len] != '\0') len++;

    for (int i = 0; i < len / 2; i++) {
        char temp = s[i];
        s[i] = s[len - i - 1];
        s[len - i - 1] = temp;
    }
}

int main() {
    char s[100];
    cout << "Enter a string: ";
    cin >> s;

    reverseString(s);

    cout << "Reversed string: " << s;

    return 0;
}
