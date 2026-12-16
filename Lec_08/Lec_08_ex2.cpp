// Prepared by: Muhammad Nabeeh Abdulwahed
//? برنامج يقوم المستخدم بادخال المصفوفة مع عدد عناصرها ومن ثم يطبع المصفوفة

#include <iostream>
using namespace std;

int main()
{
  int i, n;
  cout << "enter n: ";
  cin >> n;
  int a[n];
  for (i = 0; i < n; i++)
  {
    cout << "a[" << i << "]= ";
    cin >> a[i];
  }
  for (i = 0; i < n; i++)
  {
    cout << a[i] << "\t";
  // cout << a[i] << endl; لطباعة عناصر المصفوفة فوق بعضها (بشكل عمودي)
  }
  return 0;
}