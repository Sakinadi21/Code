#include<iostream>
#include<string>
using namespace std;

// Function to check if a character is alphanumeric
bool isAlphaNum(char ch) {
    // Return true if the character is a digit or a letter (case-insensitive)
    if ((ch >= '0' && ch <= '9') || (tolower(ch) >= 'a' && tolower(ch) <= 'z')) {
        return true;
    }
    return false; // Return false otherwise
}

// Function to check if a string is a palindrome considering only alphanumeric characters
bool isPalindrome(string s) {
    int st = 0;                // Start pointer
    int end = s.length() - 1; // End pointer

    while (st < end) {
        // Skip non-alphanumeric characters from the start
        if (!isAlphaNum(s[st])) {
            st++;
            continue;
        }

        // Skip non-alphanumeric characters from the end
        if (!isAlphaNum(s[end])) {
            end--;
            continue;
        }

        // Compare characters ignoring case
        if (tolower(s[st]) != tolower(s[end])) {
            return false; // Not a palindrome
        }

        // Move both pointers inward
        st++;
        end--;
    }

    return true; // All characters matched
}

int main() {
    string s;
    getline(cin, s); // Read full line (including spaces)

    // Output result
    if (isPalindrome(s)) {
        cout << "Palindrome" << endl;
    } else {
        cout << "Not Palindrome" << endl;
    }

    return 0;
}
