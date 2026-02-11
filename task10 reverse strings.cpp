// task10_reverse_strings.cpp
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

std::vector<std::string> reverse_each_string(std::vector<std::string> list) {
    for (auto &s : list) std::reverse(s.begin(), s.end());
    return list;
}

int main() {
    std::vector<std::string> words = {"hello", "world", "abc"};
    auto reversed = reverse_each_string(words);
    std::cout << "Reversed:";
    for (const auto &s : reversed) std::cout << " " << s;
    std::cout << "\n";
    return 0;
}

