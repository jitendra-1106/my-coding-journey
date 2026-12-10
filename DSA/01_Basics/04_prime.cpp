#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter a number:";
    cin >> n;
    bool isPrime = true; // Assumes the number is prime initially.

    // Check divisors only up to the square root of n.
    for (int i = 2; i * i <= n; i++)
    {
        // If n is divisible by i, it is not a prime number.
        if (n % i == 0)
        {
            isPrime = false; // Updates the flag because a divisor is found.
            break; // Stops the loop because no further checking is needed.
        }
    }

    // Check the final value of the isPrime flag.
    if (isPrime == true)
    {
        cout << "Prime" << endl;
    }
    else
    {
        cout << "Not prime" << endl;
    }

    return 0;
}