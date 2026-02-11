// task5_longest_string.cpp
#include <iostream>
#include <vector>
#include <string>

std::string longest_string(const std::vector<std::string> &list) {
    if (list.empty()) return "";
    const std::string *best = &list[0];
    for (const auto &s : list) {
        if (s.size() > best->size()) best = &s;
    }
    return *best;
}

int main() {
    std::vector<std::string> words = {"apple", "banana", "cherry", "watermelon"};
    std::cout << "Longest: " << longest_string(words) << "\n";
    return 0;
}

