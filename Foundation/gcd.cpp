#include <iostream>
using namespace std;

int main()
{

    int a = 42, b = 28, gcd;

    for ( int i = 1; i <= a && i <= b; i++)
    {
        if (a % i == 0 && b % i == 0)
        {
            gcd = i;
        }
    }
    cout << "The GCD of " << a << " and " << b << " is: " << gcd << endl;
    return 0;
}