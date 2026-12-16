// Prepared by: Muhammad Nabeeh Abdulwahed
#include <iostream>
using namespace std;
int main()
{
  int n, i;
  cout << "enter n" << endl;
  cin >> n;
  for (i = 2; i < n; i++)
  {
    if (n % i == 0)
    {
      cout << "the number is not prime" << endl;
      goto out;
    }
    else
    {
      cout << "the number is prime" << endl;
      goto out;
    }
  }
out:
  return 0;
}