#include <iostream>

// Rekürsif faktöriyel fonksiyonu
int recursive_factorial(int n)
{
    if (n == 0)
    {
        return 1;
    }
    else
    {
        return n * recursive_factorial(n - 1);
    }
}

// İteratif faktöriyel fonksiyonu
int iterative_factorial(int n)
{
    int result = 1;
    for (int i = 1; i <= n; ++i)
    {
        result *= i;
    }
    return result;
}

int main()
{
    int ask;
    std::cout << "Enter a number to calculate its factorial: ";
    std::cin >> ask;

    // Rekürsif faktöriyel sonucu
    std::cout << "Factorial (recursive) of " << ask << " is: " << recursive_factorial(ask) << std::endl;

    // İteratif faktöriyel sonucu
    std::cout << "Factorial (iterative) of " << ask << " is: " << iterative_factorial(ask) << std::endl;

    return 0;
}
