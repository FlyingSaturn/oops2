#include <iostream>

bool isPrime(int a)
{
    if (i < 2)
        return false;
    for (int i = 2; i < a; i++)
    {
        if (n % i == 0)
            return false;
    }
    return true;
}

int main()
{
    int n;
    std::cout << "Limit: ";
    std::cin >> n;
    std::cout << "The primes are:\n";
    for (int i = 2; i < n; i++)
    {
        if (isPrime(i))
            cout << i << "\n";
    }
}

