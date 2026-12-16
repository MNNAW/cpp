// Prepared by: Muhammad Nabeeh Abdulwahed
#include <iostream>
using namespace std;
int main()
{
  int n, sum = 0;
  cout << "Enter numbers to sum (enter 0 to stop):" << endl;
  cin >> n;
  while (n != 0)
  {
    sum += n;
    cin >> n;
  }
  cout << sum << endl;
  return 0;
}