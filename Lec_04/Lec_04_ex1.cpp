// Prepared by: Muhammad Nabeeh Abdulwahed
#include <iostream>
using namespace std;

int main()
{
  int i;
  float avg, sum = 0;
  for (i = 1; i <= 20; i++)
    sum = sum + i;
  avg = sum / 20;
  cout << "sum= " << sum << endl;
  cout << "avg= " << avg << endl;
  return 0;
}

// -------------------------------------------------------------
// ⚠️ لتجربة الطريقة الثانية أدناه:
// 1. ضع تعليق (//) على دالة main الأولى في الأعلى بالكامل.
// 2. احذف علامات التعليق (//) من الطريقة الثانية لتفعيلها.
// -------------------------------------------------------------

//!طريقة ثانية
// int main()
// {
//   int i, sum = 0;
//   float avg;
//   for (i = 1; i <= 20; i++)
//     sum = sum + i;
//   avg = float (sum) / 20;
//   cout << "sum= " << sum << endl;
//   cout << "avg= " << avg << endl;
//   return 0;
// }
