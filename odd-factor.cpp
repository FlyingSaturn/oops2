#include <iostream>

int main()
{
    int n;
    std::cout << "n: ";
    std::cin >> n;
    std::cout << "The odd factors of " << n << "are: \n";
    for (int i = 1; i < n; i+=2)
    {
        if (n % i == 0)
        {
            std::cout << i << "\n";
        }
    }
}
