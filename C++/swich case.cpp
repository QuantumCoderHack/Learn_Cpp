#include <iostream>
int main()
{
int x;
std::cout << "Hangisi (1,2,3) :";
std::cin >>x;
    switch(x)
    {
        case 1:
        std::cout << "Özür dilerim. " << std::endl;
        break;
        case 2:
        std::cout << "Affetin mi?" <<std:: endl;
        break;
        case 3:
        std::cout << "Keşke ağlatmasaydım. :'[" <<std:: endl;
        break;
        default:
        std::cout << "Geçersiz İstek !" <<std:: endl;
        break;
    }
    

}