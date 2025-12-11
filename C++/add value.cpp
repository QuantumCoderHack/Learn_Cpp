#include <iostream>

int main() {
    int *ptr = new int;  // Dinamik olarak bellek tahsis et
    *ptr = 10;

    std::cout << "ptr'nin işaret ettiği değer: " << *ptr << std::endl;

    delete ptr;  // Belleği serbest bırak
    ptr = nullptr;  // İşaretçiyi null yap

    return 0;
}
