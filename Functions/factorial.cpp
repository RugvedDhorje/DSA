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

int main()
{

    int num;
    cin >> num;

    int out = fact(num);
    cout << out << endl;
}