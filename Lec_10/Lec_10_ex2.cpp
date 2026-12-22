// Prepared by: Muhammad Nabeeh Abdulwahed
//? برنامج لإدخال قيمة بالإنش واستدعاء تابع لتحويلها إلى سنتيمتر (حيث 1 إنش = 2.5 سم) وإظهار الناتج
#include <iostream>
using namespace std;
double inch2cm(double);
int main()
{
  double inch, cm;
  cin >> inch;
  cm = inch2cm(inch);
  cout << "cm= " << cm << endl;
  return 0;
}
double inch2cm(double inch)
{
  return inch * 2.5;
}