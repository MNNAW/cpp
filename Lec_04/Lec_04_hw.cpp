// Prepared by: Muhammad Nabeeh Abdulwahed
#include <iostream>
using namespace std;

int main()
{
  int i, n;
  double fact = 1;
  cout<< "Enter a number: ";
  cin >> n;
    for (i = 1; i <= n; i++)
      fact = fact * i;
  cout << "fact= " << fact << endl;
  return 0;
}