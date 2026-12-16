// Prepared by: Muhammad Nabeeh Abdulwahed
//? برنامج يقوم المستخدم بادخال المصفوفة مع عدد عناصرها ومن ثم يطبع قيمة أكبر عنصر فقط

#include <iostream>
using namespace std;

int main()
{
  int i, n, max;
  cout << "enter n: ";
  cin >> n;
  int a[n];
  for (i = 0; i < n; i++)
  {
    cout << "a[" << i << "]= ";
    cin >> a[i];
  }
  max = a[0];
  for (i = 1; i < n; i++)
    if (a[i] > max)
      max = a[i];

  cout << "max= " << max;

  return 0;
}