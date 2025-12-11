#include <iostream>

int main() {
    int var = 5;
    int *ptr = &var;  // ptr, var'ın adresini tutan bir işaretçidir.
    
    std::cout << "var'ın değeri: " << var << std::endl;
    std::cout << "var'ın adresi: " << &var << std::endl;
    std::cout << "ptr'nin tuttuğu adres: " << ptr << std::endl;
    std::cout << "ptr'nin işaret ettiği değer: " << *ptr << std::endl;

    return 0;
}

