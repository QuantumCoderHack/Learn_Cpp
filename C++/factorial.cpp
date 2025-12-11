#include <iostream>
int factorial(int n)
{
  if(n==0)
  {
    return 1;
  }
  else
  {
    return n*factorial(n-1);
  }
}
int main()
{
 int ask;
 std::cout << "Enter factorial :";
 std::cin >>ask;
 std::cout << "Result :"<<ask<<"! ="<<factorial(ask)<<std:: endl;
 return 0;
}