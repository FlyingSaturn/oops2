#include <iostream>

int main()
{
    int n;
    std::cout << "n: ";
    std::cin >> n;
    if (n % 5 == 0 && n % 7 == 0)
        std::cout << "Divisible by both 5 & 7.\n";
    else
        std::cout << "Not divisible by both 5 & 7.\n";
}
