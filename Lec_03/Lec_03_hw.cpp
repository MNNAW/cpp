// Prepared by: Muhammad Nabeeh Abdulwahed
#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int x;
    cout << "Enter the value of x: ";
    cin >> x;

    switch (x)
    {
    case -5:
        cout << "The value of y = " << (3 * x - 7) << endl;
        break;

    case 2:
    case 5:
        cout << "The value of y = " << 5 * pow(x, 2) << endl;
        break;

    case -4:
    case 4:
        cout << "The value of y = " << x - 4 * pow(x, 3) << endl;
        break;

    default:
        cout << "Error: The value of x is not defined in the function." << endl;
        break;
    }
    return 0;
}
