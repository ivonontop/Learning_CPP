#include <iostream>

// Type conversion:
// Implicition = automatic
// Explicit = precede value with new data type


int main() {
    int x = 3.14;
    std::cout << x; // it prints 3, implicitly converting to int as it truncates the decimal portion

    double log_2 = (int) 3.14; // Explicit
    std::cout << log_2; // 3 

    std::cout << (char) 100; // outputs d according to acsii table


    // This is when it can get useful

    int correct_answers = 9;
    int total_questions = 10;

    double score = correct_answers/(double)total_questions * 100; // since total questions was a int it wasnt working before, so you to cast it to a double to perform propper division not integer divvsion

    std::cout << '\n' << score << '%';



    return 0;
}