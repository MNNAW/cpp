// Prepared by: Muhammad Nabeeh Abdulwahed
//? برنامج لادخال مصفوفة ثنائية ومن ثم استنتاج مصفوفة المنقول وطباعتها

#include <iostream>
using namespace std;

int main()
{
  int a[3][2], i, j, b[2][3];
  //! إدخال عناصر المصفوفة
  for (i = 0; i < 3; i++) // للصفوف
  {
    for (j = 0; j < 2; j++) // للأعمدة
    {
      cout << "a[" << i << "][" << j << "]= ";
      cin >> a[i][j];
    }
  }
  //! استنتاج وطباعة مصفوفة المنقول
  for (i = 0; i < 2; i++)
  {
    for (j = 0; j < 3; j++)
    {
      b[i][j] = a[j][i];
      cout << b[i][j] << "\t";
    }
    cout << endl;
  }
  return 0;
}