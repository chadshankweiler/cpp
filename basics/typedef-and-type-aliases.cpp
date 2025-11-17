#include <iostream>
#include <vector>

// Common convention to end keyword with "_t" for type
typedef std::vector<std::pair<std::string, int>> pairlist_t;

typedef std::string text_t ;

using moreText_t = std::string;

int main() {
    // reserve keywod to create alias for another data type.
    // new identifier for existing type
    // helps with readability
    
    pairlist_t pairlist;

    text_t firstName = "bob";

    moreText_t lastName = "Herra";

    std::cout << firstName << '\n';
    std::cout << lastName << '\n';

    return 0;
}
