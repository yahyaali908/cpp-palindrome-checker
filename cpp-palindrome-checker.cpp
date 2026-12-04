#include <iostream>
#include <string>
int main() {
    std::string s;
    std::cout << "Enter word: ";
    std::cin >> s;
    bool ok = true;
    for (size_t i = 0; i < s.size() / 2; ++i) {
        if (s[i] != s[s.size() - 1 - i]) { ok = false; break; }
    }
    std::cout << (ok ? "Palindrome\n" : "Not palindrome\n");
    return 0;
}
