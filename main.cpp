#include <iostream>
#include <string>
#include <cmath> // Added for the round() function

using namespace std;

enum enPrimNotPrim { Prim = 1, NotPrim = 2 };

int ReadPositiveNumber(string Message) // Fixed typo in function name
{
    int Number = 0;
    do
    {
        cout << Message << endl; // Fixed 'endle' typo
        cin >> Number;
    } while (Number <= 0);

    return Number;
}

enPrimNotPrim CheckPrime(int Number)
{
    // 1 is not a prime number
    if (Number <= 1) return enPrimNotPrim::NotPrim;

    int M = round(Number / 2.0); // Use 2.0 to ensure floating-point division for round()
    for (int Counter = 2; Counter <= M; Counter++)
    {
        if (Number % Counter == 0)
            return enPrimNotPrim::NotPrim;
    }
    return enPrimNotPrim::Prim;
}

// Added 'int Number' as a parameter so the function knows where to stop
void PrintPrimeNumbersFrom1ToN(int Number)
{
    cout << "\nPrime numbers from 1 to " << Number << " are:\n";

    // Started from 2 because 1 is not prime
    for (int i = 2; i <= Number; i++)
    {
        if (CheckPrime(i) == enPrimNotPrim::Prim)
        {
            cout << i << endl;
        }
    }
}

int main()
{
    // Cleared up the typos in the string message
    PrintPrimeNumbersFrom1ToN(ReadPositiveNumber("Please enter a positive number:"));

    return 0;
}
