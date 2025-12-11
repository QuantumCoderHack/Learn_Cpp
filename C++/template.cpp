#include <iostream>

template <typename T>
T toplama(T a, T b) {
    return a + b;
}

int main() {
    std::cout << "Toplama (int): " << toplama(3, 5) << std::endl;
    std::cout << "Toplama (double): " << toplama(2.5, 4.3) << std::endl;

    return 0;
}
