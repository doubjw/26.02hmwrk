#include <iostream>
#include <utility>

std::pair<int, int> divide(int a, int b) {
    if (b == 0) return { 0, 0 };
    return { a / b, a % b };
}

int main()
{
    auto result = divide(10, 3);

    std::cout << "Частное: " << result.first << "\n";
    std::cout << "Остаток: " << result.second << "\n";

    auto [a, b] = divide(10, 3);
    std::cout << "Итог: " << a << ", " << b << "\n";

    return 0;
}