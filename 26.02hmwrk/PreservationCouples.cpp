#include <iostream>
#include <utility>
#include <string>

int main()
{
    std::pair<int, std::string> user(1, "Гога");
    std::cout << "ID: " << user.first << ", Имя: " << user.second << "\n";
    auto product = std::make_pair("Чай", 5.99);

    return 0;
}