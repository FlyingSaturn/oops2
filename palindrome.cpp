#include <iostream>
int main()
{
    int n;
    std::cout << "n: ";
    std::cin >> n;
    int n1 = n, r = 0;
    while (n1 != 0)
    {
        int d = n1 % 10;
        r = r * 10 + d;
        n1 = (int) n1 / 10;
    }
    if (r == n)
        std::cout << "Palindrome.\n";
    else
        std::cout << "Not a palindrome.\n";
}
