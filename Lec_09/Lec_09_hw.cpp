// Prepared by: Muhammad Nabeeh Abdulwahed
//? اكتب برنامج لإدخال علامات طلاب في مصفوفة عدد الأسطر فيها يمثل عدد الطلاب وعدد الأعمدة يمثل عدد المواد:
//? - احسب معدل كل طالب على حدة.
//? - احسب المتوسط الحسابي لعلامات الطلاب في كل مادة.

#include <iostream>
using namespace std;

int main()
{
    int i, j, sum, a[3][3];
    float avg[3];
    //! إدخال عناصر المصفوفة
    for (i = 0; i < 3; i++) // للصفوف
    {
        for (j = 0; j < 3; j++) // للأعمدة
        {
            cout << "a[" << i << "][" << j << "]= ";
            cin >> a[i][j];
        }
    }
    cout << endl;

    //! حساب معدل كل طالب
    for (i = 0; i < 3; i++) // للصفوف
    {
        sum = 0;
        for (j = 0; j < 3; j++) // للأعمدة
            sum += a[i][j];
        avg[i] = sum / 3.0;
    }
    for (i = 0; i < 3; i++)
        cout << "student " << i + 1 << ": " << avg[i] << endl;
    cout << endl;

    //! حساب متوسط علامات الطلاب في كل مادة
    for (j = 0; j < 3; j++) // للأعمدة
    {
        sum = 0;
        for (i = 0; i < 3; i++) // للصفوف
            sum += a[i][j];
        avg[j] = sum / 3.0;
    }
    for (j = 0; j < 3; j++)
        cout << "subject " << j + 1 << ": " << avg[j] << endl;
    return 0;
}