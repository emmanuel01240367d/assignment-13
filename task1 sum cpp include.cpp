// task1_sum.cpp
#include <iostream>

int sum(int x, int y) {
    return x + y;
}

int main() {
    int a = 7, b = 5;
    std::cout << "sum(" << a << ", " << b << ") = " << sum(a, b) << "\n";
    return 0;
}

