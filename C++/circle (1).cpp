/*#include <iostream>
int main()
{
for(int i=0;i<10;i++)
{
std::cout << i <<std:: endl;
}
return 0;
}*/
/*
#include <iostream>
#include <string>
int main()
{
std::string word="Seni uzdugum icin ozur dilerim.Astimin oldugunu bilsem yapmazdım.Umarim affedersin.Bu mesajı gercekten uzgun oldugum icin yaziyorum. ▪︎ ( ▪︎";
for(int i=0;i<word.length();i++)
{
std::cout << word[i] <<std:: endl;
}
return  0;
}*/
/*
#include<iostream>
int main()
{
for (int i = 0; i <= 9; i++) {
    for (int j = 0; j <= i; j++) {
        std::cout << j;
    }
    std::cout  <<std:: endl;
}
return 0;
}*/
#include <iostream>
#include <cmath>
int main()
{
const int radius=7;
const int height=radius*2;
const int width=radius*2;

 for(int y=0;y<=height;y++)
  {
     for(int x=0;x<=width;x++)
     {
       if(std::pow(x-radius,2)+std::pow(y-radius,2)<=std::pow(radius,2))
       {
        std::cout << "-";
       }
       else
       {
        std::cout << " ";
       }
     }
     std::cout << std::endl;
  }
  return 0;
 }