/*#include<iostream>
int main()
{
int a=4;
int b=5;
int toplam=a+b;
std:: cout<<"Hello World"<<std::endl;
std:: cout<<toplam<<std::endl;
return 0;
}*/
/*
#include<iostream>
#include<string>
int main()
{
int age=22;
std::string name="Melisa";
char class1='A';
double salary=20000.0000;
bool verify=true;
std::string tl=" ₺";
std:: cout<<"Name :"<<name<<std::endl;
std:: cout<<"Class :"<<class1<<std::endl;
std:: cout<<"Salary :"<<salary<<tl<<std::endl;
std:: cout<<"Age :"<<age<<std::endl;
std:: cout<<"Verify :"<<verify<<std::endl;
return 0;
}*/
/*
#include<iostream>
#include <string>
int main()
{
int age;
std::string name;

std::cout<<"What's your name? :";
std::cin >>name;

std::cout<<"How old are you ? :";
std::cin >> age;

std::cout<<"Result Your Data :"<<"\n"<<name<<"\n"<<age<<std::endl;

}*/
/*
#include <iostream>
#include <string>
int main()
{
int x;
int y;
std::cout<< "Number 1 :";
std::cin >> x;
std::cout<< "Number 2 :";
std::cin >>y;
int sum=x+y;
int mine=x-y;
int multi=x*y;
int divide=x/y;
std::cout << "Top :" << sum<<std::endl;
std::cout << "Mine :" << mine<<std::endl;
std::cout << "Multi :" << multi<<std::endl;
std::cout << "Divide :" << divide<<std::endl;
}*/
/*
#include <iostream>
int main()
{
int x=3;
int y=4;
int z=5;
bool xy=true;
bool yx=false;
bool zyx=(y<z)&&(z>x);
std::cout << (x>y) <<yx<<std:: endl;
std::cout << (x<y)<<xy <<std:: endl;
std::cout <<zyx<<std:: endl;
return 0;
}*/
#include <iostream>
#include <string>
int main()
{

    int x, y, z;

    
    while (true) {
        std::cout << "Width: ";
        std::cin >> x;

        if (x >= -5 && x <= 5) {
            std::cout << "Location Width: " << x << std::endl;
            break;  
        } else {
            std::cout << "Invalid Width! Please enter a value between -5 and 5.\n";
        }
    }

    
    while (true) {
        std::cout << "Height: ";
        std::cin >> y;

        if (y >= -5 && y <= 5) {
            std::cout << "Location Height: " << y << std::endl;
            break;  
        } else {
            std::cout << "Invalid Height! Please enter a value between -5 and 5.\n";
        }
    }

    
    while (true) {
        std::cout << "Depth: ";
        std::cin >> z;

        if (z >= -5 && z <= 5) {
            std::cout << "Location Depth: " << z << std::endl;
            break;
        } else {
            std::cout << "Invalid Depth! Please enter a value between -5 and 5.\n";
        }
    }
     
    std::cout << "Shape location is (x, y, z )=(" << x << "," << y << "," << z << ") cm³" <<std::endl;

    return 0;
}
