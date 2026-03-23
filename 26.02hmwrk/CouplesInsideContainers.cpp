#include <iostream>
#include <vector>
#include <map>
#include <string>
#include <utility>

int main()
{
    std::vector<std::pair<int, int>> points;
    points.push_back({ 10, 20 });
    points.push_back(std::make_pair(5, 5));

    std::map<std::string, int> inventory;
    inventory.insert({ "Шоколадки", 50 });
    inventory.insert(std::make_pair("Булочки", 30));

    for (const auto& item : inventory)
    {
        std::cout << item.first << " количество: " << item.second << "\n";
    }

    return 0;
}