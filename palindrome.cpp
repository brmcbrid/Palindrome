
#include <string>

bool checkPalindrome(std::string s, int start, int end) {
    if (start >= end) {  // base case for both even and odd numbers
        return true;
    }
    else if (s[start] == s[end]) {
        return checkPalindrome(s, start + 1, end - 1); // recursive call - sending more simplified version
    }
    else {
        return false;
    }
}

bool isPalindrome(std::string s) { // helper/wrapper function - simplifies the use of the recursive function
    int len = s.size();
    return checkPalindrome(s, 0, len - 1);
}