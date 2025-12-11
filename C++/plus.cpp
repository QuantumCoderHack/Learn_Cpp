#include <iostream>
void plus(int & x)
{
   x+=5;
   
}
int main()
{
 int sayi=10;
 plus(sayi);
 std::cout << "Result :"<<sayi<<std::endl;
 return 0;
}