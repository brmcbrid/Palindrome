#include <iostream>
#include "./palindrome.cpp"


int main() {
    std::string s;
    std::cout << "Enter a string to check: ";
    //std::cin >> s;
    getline(std::cin, s);

    if (isPalindrome(s)) {
        std::cout << s << " is a palindrome" << std::endl;
    }
    else {
        std::cout << s << " is not a palindrome" << std::endl;
    }
    return 0;
}

