#include <iostream>
#include <string>

int main()
{
    //вводим имя
    std::string name;
    std::cout << "Enter your name: ";
    std::cin >> name;
    //выводим имя
    std::cout << "Hello world from @" << name << std::endl;
    return 0;
}
