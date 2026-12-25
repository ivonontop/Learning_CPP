#include <iostream>

int main() {
   int x; // Decleration
   x = 17; // Assignment

   int y = 19; // Decleration and Assingment Combined
   int z = x + y;

   std::cout << x << '\n';
   std::cout << y << '\n';
   std::cout << z << '\n';

   // Datatypes:
   double price = 10.99; // Float
   double gpa = 3.87; // Float

   char grade = 'A'; // One character
   char initial = 'M'; // One character

   bool is_correct = true; // Boolean 
   bool is_on = false; // Boolean

   std::string name = "Mustafa"; // String, creating one of these is different (std::string)
   std::string school = "Cameron Heights Collegiate Institute";

   std::cout << "Hello, " << name << ", You go to " << school << ".\n";


    return 0;
}

/*For variables, there are two steps: initialization and assignment*/