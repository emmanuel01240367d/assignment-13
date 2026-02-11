// task4_remove_vowels.cpp
#include <iostream>
#include <string>
#include <cctype>

bool is_vowel(char c) {
    c = std::tolower(static_cast<unsigned char>(c));
    return c=='a' || c=='e' || c=='i' || c=='o' || c=='u';
}

std::string remove_vowels(const std::string &s) {
    std::string out;
    out.reserve(s.size());
    for (char ch : s) if (!is_vowel(ch)) out.push_back(ch);
    return out;
}

int main() {
    std::string sentence = "This is an example sentence.";
    std::cout << remove_vowels(sentence) << "\n";
    return 0;
}

