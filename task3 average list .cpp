// task3_average_list.cpp
#include <iostream>
#include <vector>
#include <numeric>

double average(const std::vector<int> &v) {
    if (v.empty()) return 0.0;
    long long sum = std::accumulate(v.begin(), v.end(), 0LL);
    return static_cast<double>(sum) / v.size();
}

int main() {
    std::vector<int> nums = {2, 4, 6, 8};
    std::cout << "Average = " << average(nums) << "\n";
    return 0;
}

