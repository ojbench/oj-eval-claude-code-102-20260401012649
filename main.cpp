#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>

using namespace std;

// Convert character to digit value
int charToDigit(char c) {
    if (c >= '0' && c <= '9') {
        return c - '0';
    } else if (c >= 'A' && c <= 'Z') {
        return c - 'A' + 10;
    } else if (c >= 'a' && c <= 'z') {
        return c - 'a' + 10;
    }
    return 0;
}

// Convert digit value to character
char digitToChar(int digit) {
    if (digit >= 0 && digit <= 9) {
        return '0' + digit;
    } else if (digit >= 10 && digit <= 35) {
        return 'A' + (digit - 10);
    }
    return '0';
}

int main() {
    int m, n, B;
    cin >> m >> n >> B;
    cin.ignore(); // Ignore the newline after numbers

    string str1, str2;
    getline(cin, str1);
    getline(cin, str2);

    // The actual length of the strings (excluding null terminator)
    int len1 = m - 1;
    int len2 = n - 1;

    // The output width is the maximum of the two lengths
    int maxLen = max(len1, len2);

    // Reverse strings for easier addition (right to left)
    reverse(str1.begin(), str1.end());
    reverse(str2.begin(), str2.end());

    // Pad shorter string with zeros
    while (str1.length() < maxLen) {
        str1 += '0';
    }
    while (str2.length() < maxLen) {
        str2 += '0';
    }

    string result = "";
    int carry = 0;

    // Add digit by digit from right to left
    for (int i = 0; i < maxLen; i++) {
        int digit1 = charToDigit(str1[i]);
        int digit2 = charToDigit(str2[i]);

        int sum = digit1 + digit2 + carry;
        carry = sum / B;
        int remainder = sum % B;

        result += digitToChar(remainder);
    }

    // Reverse the result to get the correct order
    reverse(result.begin(), result.end());

    // Output the result (fixed width, truncate overflow)
    cout << result << endl;

    return 0;
}
