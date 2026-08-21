/*
first c++ program for oop2026
8/19/2026
*/
#include <iostream>

//create namespace
namespace oop {
    int courseid = 3337;
}
namespace intro {
    int courseid = 2271;
}

int main(void)
{

    std::cout << "hello wurd " << oop::courseid << std::endl;
    //std = standard namespace
    // :: = scope resolution operator
    // cout = console output
    // << = stream insertion operator
    // endl = end of line

    return 0;
}