#include <iostream>

int toplama(int a,int b)
{
   return a+b;
}
int main()
{
 for(int i=0;i<1;i++)
 {
 int x=6, y=10;
   int sonuc=toplama(x,y);
   std::cout <<"Toplam :"<< sonuc <<std:: endl;
 }
 
 return 0;
}