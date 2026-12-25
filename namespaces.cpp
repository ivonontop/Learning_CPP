/*Namespace = provides a solution for preventing name conflicts in large projects.
 Each entity needs a unique name.
 A namespace allows for indeteically named entities as long as the namespaces are difference*/

 #include <iostream>
namespace first {
    int x = 17;
}

namespace second {
    int x = 19;
}

 int main() {
    using namespace first; // Note that this line can still get overrided it basically just serves as switching the local namespace
    using namespace std; // you can use this to save time on making strings or printing but it is not reccomended because their can be a lot of naming ocnflicts
    using std::string; // You could also save time on specific stuff like creating strings and outputs like this
    using std::cout;

    // int x = 18;

    // std::cout << "Local x: " << x; // If we do not specifiy a certain namespace, it will pick the most local versiom
    // std::cout << "First x: " << first::x;
    // std::cout << "Second x: " << second::x; 
    // // :: is also know as the scope resolution operator


    std::cout<<x; // 18
    // We can still access the other x's by doing namespace::_

    return 0;
 }