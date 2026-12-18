#include <iostream>
using namespace std;

int main()
{
    int amt = 1330;

    switch (1)
    {
    case 1:
        cout << "100 notes are " << amt / 100 << endl;
        amt = amt % 100;
    case 2:
        cout << "20 notes are " << amt / 20 << endl;
        amt = amt % 20;
    case 3:
        cout << "10 notes are " << amt / 10 << endl;
        amt = amt % 10;
    case 4:
        cout << "1 notes are " << amt / 1 << endl;
        amt = amt % 1;
    }

    return 0;
}