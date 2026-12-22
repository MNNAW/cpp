// Prepared by: Muhammad Nabeeh Abdulwahed
//? برنامج لحساب العلاقة الرياضية Q = n!*r!/(n-r)! باستخدام تابع لحساب العاملي

#include <iostream>
using namespace std;
double fact(double);
int main()
{
    double q, n, r;
    cin >> n >> r;
    q = fact(n) * (fact(r) / fact(n - r));
    cout << q << endl;
    return 0;
}
double fact(double x)
{
    double f = 1;
    for (int i = 1; i <= x; i++)
        f *= i;
    return f;
}