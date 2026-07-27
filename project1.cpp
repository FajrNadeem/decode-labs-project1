#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int main() {
    string password;
    int score = 0;

    bool hasUpper = false;
    bool hasLower = false;
    bool hasDigit = false;
    bool hasSymbol = false;

    cout << "Enter your password: ";
    cin >> password;

    // Check password length
    if (password.length() >= 8)
        score++;

    // Check each character
    for (char ch : password) {
        if (isupper(ch))
            hasUpper = true;
        else if (islower(ch))
            hasLower = true;
        else if (isdigit(ch))
            hasDigit = true;
        else
            hasSymbol = true;
    }

    if (hasUpper) score++;
    if (hasLower) score++;
    if (hasDigit) score++;
    if (hasSymbol) score++;

    cout << "\n----- Password Analysis -----\n";
    cout << "Length: " << password.length() << endl;
    cout << "Uppercase: " << (hasUpper ? "Yes" : "No") << endl;
    cout << "Lowercase: " << (hasLower ? "Yes" : "No") << endl;
    cout << "Numbers: " << (hasDigit ? "Yes" : "No") << endl;
    cout << "Symbols: " << (hasSymbol ? "Yes" : "No") << endl;

    cout << "\nPassword Strength: ";

    if (score <= 2)
        cout << "WEAK";
    else if (score <= 4)
        cout << "MEDIUM";
    else
        cout << "STRONG";

    cout << endl;

    return 0;
}