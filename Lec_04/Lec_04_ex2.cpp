// Prepared by: Muhammad Nabeeh Abdulwahed
#include <iostream>
using namespace std;

int main()
{
  int i;
  float fact = 1;
  for (i = 1; i <= 7; i++)
    fact = fact * i;
  cout << "fact= " << fact << endl;
  return 0;
}