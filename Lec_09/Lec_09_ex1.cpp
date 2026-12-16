// Prepared by: Muhammad Nabeeh Abdulwahed
//? برنامج لادخال مصفوفة ثنائية وطباعتها

#include <iostream>
using namespace std;

int main()
{
    int a[3][3], i, j;
    //! إدخال عناصر المصفوفة
    for (i = 0; i < 3; i++) // للصفوف
    {
        for (j = 0; j < 3; j++) // للأعمدة
        {
            cout << "a[" << i << "][" << j << "]= ";
            cin >> a[i][j];
        }
    }
    //! طباعة المصفوفة
    for (i = 0; i < 3; i++) // للصفوف
    {
        for (j = 0; j < 3; j++) // للأعمدة
        {
            cout << a[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}