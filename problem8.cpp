#include <iostream>
using namespace std;

void countVowelsConsonants(const char s[], int &vowels, int &consonants) {
    vowels = 0;
    consonants = 0;

    for (int i = 0; s[i] != '\0'; i++) {
        char ch = s[i];
        if (ch >= 'A' && ch <= 'Z')
            ch = ch + 32;
        if (ch >= 'a' && ch <= 'z') {
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
                vowels++;
            else
                consonants++;
        }
    }
}

int main() {
    char s[100];
    int vowels, consonants;

    cout << "Enter a string: ";
    cin.getline(s, 100);

    countVowelsConsonants(s, vowels, consonants);

    cout << "Vowels: " << vowels << endl;
    cout << "Consonants: " << consonants << endl;

    return 0;
}
