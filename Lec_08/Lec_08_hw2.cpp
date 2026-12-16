// Prepared by: Muhammad Nabeeh Abdulwahed
//? برنامج يقوم المستخدم بادخال المصفوفة مع عدد عناصرها ومن ثم طباعة العناصر بعد ترتيبها تنازلياً

#include <iostream>
using namespace std;

int main()
{
    int i, j, n, pass;
    cout << "enter n: ";
    cin >> n;
    int a[n];
    for (i = 0; i < n; i++)
    {
        cout << "a[" << i << "]= ";
        cin >> a[i];
    }
    for (pass = 1; pass < n; pass++)
        for (j = 0; j < n - pass; j++)
            if (a[j] < a[j + 1])
            {
                swap(a[j], a[j + 1]);
                // int t = a[j];  //!طريقة ثانية
                // a[j] = a[j + 1];
                // a[j + 1] = t;
            }

    for (i = 0; i < n; i++)
        cout << a[i] << "\t";
    return 0;
}