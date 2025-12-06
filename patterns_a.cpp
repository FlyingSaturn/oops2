#include <iostream>

int main()
{
    int n;
    std::cout << "n: ";
    std::cin >> n;
    int op;
    std::cout << "Pattern 1 or Pattern 2: ";
    std::cin >> op;
    switch (op)
    {
        case 1:
            for (int i = 1; i <= n; i++)
            {
                for (int j = 1; j <= i; j++)
                    std::cout << "*";
                std::cout << i << "\n";
            }
            break;
        case 2:
            for (int i = n; i >= 1; i--)
            {
                for (int j = i; j >= 1; j--)
                    std::cout << j;
                std::cout << "\n";
            }
            break;
        default:
            std::cout << "Wrong choice entered. Enter 1 or 2.\n";
    }
}
