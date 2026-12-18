#include <iostream>
using namespace std;

int fact(int f)
{
    int ans = 1;
    for (int i = 1; i <= f; i++)
    {
        ans = ans * i;
    }
    return ans;
}

int nCr(int n, int r)
{
    int num = fact(n);
    int den = fact(r) * fact(n - r);
    int ans = num / den;
    return ans;
}

int main()
{
    int a, b;
    cin >> a >> b;
    int output = nCr(a, b);
    cout << output << endl;
}