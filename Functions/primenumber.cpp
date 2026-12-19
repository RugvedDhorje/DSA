#include <iostream>
using namespace std;

int isPrime(int n)
{
    for (int i = 2; i < n / 2; i++)
    {
        if (n % i == 0)
        {
            return 0;
        }
        return 1;
    }
}

int main()
{
    int num;
    cin >> num;

    if (isPrime(num))
    {
        cout << "Is Prime" << endl;
    }
    else
    {
        cout << "Not Prime" << endl;
    }
}