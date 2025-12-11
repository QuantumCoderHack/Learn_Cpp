#include <iostream>

class Araba {
private:
    std::string marka;
    int hiz;

public:
    Araba(std::string m, int h) : marka(m), hiz(h) {}

    void bilgileriGoster() {
        std::cout << "Marka: " << marka << ", Hız: " << hiz << " km/h" << std::endl;
    }
};

int main() {
    Araba araba1("Toyota", 120);
    araba1.bilgileriGoster();

    return 0;
}
