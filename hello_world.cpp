#include <iostream>
#include <string>

int main()
{
    //enter name
    std::string name;
    std::cout << "Enter your name: ";
    std::cin >> name;
    //print name
    std::cout << "Hello world from @" << name << std::endl;
    return 0;
}
