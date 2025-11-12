#include <iostream>
using namespace std;
char to_lower(const char s) {
    if (s >= 'A' && s <= 'Z')
        return s + ('a' - 'A');
    return s;
}

void countChar(const char* str, int& vowelCount, int& consonantCount) {
    vowelCount = 0;
    consonantCount = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        char ch = to_lower(str[i]);

        if ((ch >= 'a' && ch <= 'z')) {
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
                vowelCount++;
            else
                consonantCount++;
        }
    }
}

int main() {
    char str[200];
    cout << "Enter a string: ";
    cin.getline(str, 200);

    int vowels, consonants;
    countChar(str, vowels, consonants);

    cout << "Vowels: " << vowels << endl;
    cout << "Consonants: " << consonants << endl;

    return 0;
}