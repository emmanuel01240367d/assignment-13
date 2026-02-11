// task8_sort_strings.cpp
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

std::vector<std::string> sort_strings(std::vector<std::string> list) {
    std::sort(list.begin(), list.end());
    return list;
}

int main() {
    std::vector<std::string> names = {"Charlie", "Alice", "Bob"};
    auto sorted = sort_strings(names);
    std::cout << "Sorted:";
    for (const auto &s : sorted) std::cout << " " << s;
    std::cout << "\n";
    return 0;
}

