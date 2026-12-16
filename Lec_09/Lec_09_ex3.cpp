// Prepared by: Muhammad Nabeeh Abdulwahed
//? برنامج لادخال مصفوفة ثنائية مع عدد عناصرها ومن ثم استنتاج مصفوفة المنقول وطباعتها

#include <iostream>
using namespace std;

int main()
{
  int n, m, i, j;
  cout << "Enter the number of rows for the matrix: ";
  cin >> n;
  cout << "Enter the number of columns for the matrix: ";
  cin >> m;
  int a[n][m], b[m][n];
  //! إدخال عناصر المصفوفة
  for (i = 0; i < n; i++) // للصفوف
  {
    for (j = 0; j < m; j++) // للأعمدة
    {
      cout << "a[" << i << "][" << j << "]= ";
      cin >> a[i][j];
    }
  }
  //! استنتاج وطباعة مصفوفة المنقول
  for (i = 0; i < m; i++)
  {
    for (j = 0; j < n; j++)
    {
      b[i][j] = a[j][i];
      cout << b[i][j] << "\t";
    }
    cout << endl;
  }

  return 0;
}