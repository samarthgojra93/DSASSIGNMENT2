#include <iostream>
#include <string>
#include <algorithm> // for sort() and transform()
using namespace std;

// (a) Concatenate one string to another
void concatenateStrings() {
    string str1, str2;
    cout << "\n(a) Concatenate two strings\n";
    cout << "Enter first string: ";
    getline(cin, str1);
    cout << "Enter second string: ";
    getline(cin, str2);

    string result = str1 + str2;
    cout << "Concatenated String: " << result << endl;
}

// (b) Reverse a string
void reverseString() {
    string str;
    cout << "\n(b) Reverse a string\n";
    cout << "Enter a string: ";
    getline(cin, str);

    reverse(str.begin(), str.end());
    cout << "Reversed String: " << str << endl;
}

// (c) Delete all vowels from a string
void deleteVowels() {
    string str;
    cout << "\n(c) Delete vowels from a string\n";
    cout << "Enter a string: ";
    getline(cin, str);

    string result = "";
    for (char c : str) {
        char lower = tolower(c);
        if (lower != 'a' && lower != 'e' && lower != 'i' && lower != 'o' && lower != 'u')
            result += c;
    }
    cout << "String without vowels: " << result << endl;
}

// (d) Sort strings in alphabetical order
void sortStrings() {
    int n;
    cout << "\n(d) Sort multiple strings in alphabetical order\n";
    cout << "Enter number of strings: ";
    cin >> n;
    cin.ignore();

    string arr[50];
    cout << "Enter " << n << " strings:\n";
    for (int i = 0; i < n; i++)
        getline(cin, arr[i]);

    sort(arr, arr + n);

    cout << "Strings in alphabetical order:\n";
    for (int i = 0; i < n; i++)
        cout << arr[i] << endl;
}

// (e) Convert uppercase to lowercase
void upperToLower() {
    char ch;
    cout << "\n(e) Convert uppercase character to lowercase\n";
    cout << "Enter an uppercase character: ";
    cin >> ch;

    if (isupper(ch))
        cout << "Lowercase: " << char(tolower(ch)) << endl;
    else
        cout << "Character is already lowercase or not a letter." << endl;
}

int main() {
    cout << "----- STRING RELATED PROGRAMS -----\n";

    concatenateStrings();
    reverseString();
    deleteVowels();
    sortStrings();
    upperToLower();

    return 0;
}
