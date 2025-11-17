#include <iostream>
#include <string>
int main() {
    std::string name;
    std::string twoName;
    int age;

    // Use getline() when there are whitespaces
    std::getline(std::cin, name);

    std::cin >> twoName;

    std::cout << name << '\n';

    return 0;
}
