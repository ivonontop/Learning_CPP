#include <iostream>

int main(){

    int students = 20;
    // students = students + 2
    students += 2;
    // the preferred way to do students = students + 1;
    students++;
    // the above works the same for subtracting

    students *= 2; // mul
    students /= 3; // div

    std::cout << students; // since it is an int variable when it gets divided by an integer it truncates the decimal (fix = double)

    // modulus opp works the same as in python
    // also when printing bools I noticed earlier it prints 0 or 1 rather than true / false
    // with arithmetic opps we follow bedmass

    return 0;
}