#include <iostream>

namespace student
{
    int id;
}

namespace course
{
    int id;
}

int main(void)
{
    std::cout << "enter student id: " << std::endl;
    std::cin >> student::id;

    std::cout << "enter course id: " << std::endl;
    std::cin >> course::id;

    std::cout<< "student id: " << student::id << std:: endl;
    std::cout<< "course id: " << course::id << std:: endl;

    return 0; 
}