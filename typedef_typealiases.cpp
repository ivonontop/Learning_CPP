#include <iostream>
#include <vector>

/*Typedef = reserved keyword used to create an additonal name (alias) for another data type.
New indeifier for an existing type.
helps with readibility and reduces typos.*/

// std::vector<std::pair<std::string, int>> This is a very long data type but we can give it an alias for future use

// typedef std::vector<std::pair<std::string, int>> pairlist;
// typedef std::string str;

// The upgradded practice and more preffered version is using new_name = data_type

using str = std::string;
using pairlist = std::vector<std::pair<std::string, int>>;



int main(){
    
    str name = "Mustafa";

    std::cout << name;

    
    
    return 0;
}