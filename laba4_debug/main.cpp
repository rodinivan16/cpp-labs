#include <iostream>

bool isHarshad(int n) {
    int sum = 0;
    int temp = n;
    while (temp > 0) {
        sum += temp % 10;
        temp /= 10;
    }
    return n % sum == 0;
}

int main() {
    std::cout << isHarshad(0) << std::endl;
    return 0;
}
