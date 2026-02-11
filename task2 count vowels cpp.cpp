// task2_count_vowels.cpp
#include <iostream>
#include <string>
#include <cctype>

bool is_vowel(char c) {
    c = std::tolower(static_cast<unsigned char>(c));
    return c=='a' || c=='e' || c=='i' || c=='o' || c=='u';
}

int count_vowels(const std::string &s) {
    int count = 0;
    for (char ch : s) if (is_vowel(ch)) ++count;
    return count;
}

int main() {
    std::string text = "Hello World!";
    std::cout << "Vowels in \"" << text << "\": " << count_vowels(text) << "\n";
    return 0;
}

