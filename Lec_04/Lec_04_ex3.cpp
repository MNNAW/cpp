// Prepared by: Muhammad Nabeeh Abdulwahed
#include <iostream>
using namespace std;

int main()
{
  int i, sum = 0;
  for (i = 1; i <= 100; i++)
    if (i % 2 == 0 && i % 7 == 0)
    {
      cout << i << endl;
      sum = sum + i;
    }
  cout << "sum= " << sum << endl;
  return 0;
}