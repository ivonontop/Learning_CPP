#include <iostream>

int main() {
    /*The const keyword specifies that a variable's value is constant, meaning that it cannot be modified
    almost acting like a (read-only) mode*/
    
    const int birth_year = 2011;  // It is a super simple, just a const before it as the indicator
    const char gender = 'M';
    const double pi = 3.14;
    const std::string name = "Mustafa";
    const bool learning = true;

    std::cout << "Constant Info: " << '\n';
    std::cout << "Your Name is " << name << '\n';
    std::cout << "Your Birth Year is " << birth_year << '\n';
    std::cout << "Your Gender is " << gender << '\n';
    std::cout << "Are You always going to Learn? -> " << learning << '\n'; // Will have to look into type-casting
    std::cout << "What is pi? ->  " << pi << '\n';
   
    /*x = 4 or any other line of this nature would thrown an error*/
    
    return 0;
}