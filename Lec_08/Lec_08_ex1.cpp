// Prepared by: Muhammad Nabeeh Abdulwahed
//? برنامج يقوم المستخدم بادخال المصفوفة حيث عدد عناصرها ثابت ومن ثم يطبع المصفوفة

#include <iostream>
using namespace std;

int main()
{
    int i, a[5];
    for (i = 0; i < 5; i++)
    {
        cout << "a[" << i << "]= ";
        cin >> a[i];
    }
    for (i = 0; i < 5; i++)
    {
        cout << a[i] << "\t";
        // cout << a[i] << endl; لطباعة عناصر المصفوفة فوق بعضها (بشكل عمودي)
    }
    return 0;
}