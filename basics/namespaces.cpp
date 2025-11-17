#include <iostream>

namespace first {
    int x = 1;
}

namespace second {
    int x = 5;
}

int main() {

    using namespace first;

    std::cout << second::x << std::endl; 
    std::cout << x << std::endl; 

    return 0;
}
