#include <iostream>

// cout << (insertion operator)
// cin >> (extraciton operator)

int main() {

    std::string name;

    std::cout << "What's your name?: ";
    std::cin >> name;

    std::cout << "Your name is " << name << "\n";

    int age;

    std::cout << "What is your age?: ";
    std::cin >> age;

    std::cout << "You are " << age << " years old\n";


    // usually spaces would end the input so you could not enter your full name, heres how to fix that:

    std::string full_name;
    std::cout << "What is your full name?: ";
    std::getline(std::cin >> std::ws, full_name); // If their is a newline input buffer from before write that >> std::ws

    std::cout << "Greetings, " << full_name << '\n';
    

    
std::string school_name;
std::cout << "What school do you go to?: ";
std::getline(std::cin >> std::ws, school_name);

std::cout << school_name;



return 0;
}