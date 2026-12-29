#include <iostream>
using namespace std;

int factorial(int n)
{
    // Base case: stops recursion
    if (n <= 1)
    {
        return 1;
    }
    // Recursive case: shrinks the problem
    return n * factorial(n - 1);
}

int main()
{
    int n = 4;
    cout << "Factorial of " << n << " = " << factorial(n) << endl;
    return 0;
}
