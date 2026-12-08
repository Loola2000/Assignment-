// Computer Programming I - Module 3 Assignment
// Task: Write a code to determine a prime number
//
// A prime number is a whole number greater than 1 that has exactly
// two factors: 1 and itself. Examples: 2, 3, 5, 7, 11, 13 ...

#include <iostream>
using namespace std;

// Returns true if number is a prime number, otherwise returns false
bool isPrime(long long number)
{
    // Numbers less than 2 (0, 1 and negative numbers) are not prime
    if (number < 2)
        return false;

    // 2 is the only even prime number
    if (number == 2)
        return true;

    // Any other even number is divisible by 2, so it is not prime
    if (number % 2 == 0)
        return false;

    // Check odd divisors from 3 up to the square root of the number.
    // If the number has a factor bigger than its square root, it must
    // also have a matching factor smaller than it, so we stop there.
    for (long long divisor = 3; divisor * divisor <= number; divisor += 2)
    {
        if (number % divisor == 0)
            return false;
    }

    return true;
}

int main()
{
    long long number;

    cout << "=== PRIME NUMBER CHECKER ===" << endl;
    cout << "Enter a whole number: ";

    if (!(cin >> number))
    {
        cout << "Invalid input! Please enter a whole number like 7 or 20." << endl;
        return 1;
    }

    if (isPrime(number))
        cout << number << " is a PRIME number." << endl;
    else
        cout << number << " is NOT a prime number." << endl;

    return 0;
}
