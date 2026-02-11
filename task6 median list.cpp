// task6_median_list.cpp
#include <iostream>
#include <vector>
#include <algorithm>

double median(std::vector<int> v) {
    if (v.empty()) return 0.0;
    std::sort(v.begin(), v.end());
    size_t n = v.size();
    if (n % 2 == 1) {
        return static_cast<double>(v[n/2]);
    } else {
        return (static_cast<double>(v[n/2 - 1]) + static_cast<double>(v[n/2])) / 2.0;
    }
}

int main() {
    std::vector<int> a = {5, 2, 9, 1, 7};
    std::cout << "Median = " << median(a) << "\n";
    std::vector<int> b = {5, 2, 9, 1};
    std::cout << "Median = " << median(b) << "\n";
    return 0;
}

