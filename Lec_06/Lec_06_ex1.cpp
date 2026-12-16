// Prepared by: Muhammad Nabeeh Abdulwahed
#include <iostream>
using namespace std;
int main()
{
  int n, sum = 0, count = 0;
  do
  {
    cout << "enter n" << endl;
    cin >> n;
    sum = sum + n;
    count++;
  } while (sum <= 5000);
  cout << "sum =" << sum << endl
       << "count = " << count << endl;
  return 0;
}