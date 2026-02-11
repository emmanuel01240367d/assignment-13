// task9_sum_list.cpp
#include <iostream>
#include <vector>
#include <numeric>

long long sum_list(const std::vector<int> &v) {
    return std::accumulate(v.begin(), v.end(), 0LL);
}

int main() {
    std::vector<int> nums = {10, 20, 30};
    std::cout << "Sum = " << sum_list(nums) << "\n";
    return 0;
}

