// task7_remove_even.cpp
#include <iostream>
#include <vector>

std::vector<int> remove_even(const std::vector<int> &v) {
    std::vector<int> out;
    out.reserve(v.size());
    for (int x : v) if (x % 2 != 0) out.push_back(x);
    return out;
}

int main() {
    std::vector<int> nums = {1,2,3,4,5,6,7};
    auto filtered = remove_even(nums);
    std::cout << "After removing evens:";
    for (int x : filtered) std::cout << " " << x;
    std::cout << "\n";
    return 0;
}

