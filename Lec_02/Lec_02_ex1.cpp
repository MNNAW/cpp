// Prepared by: Muhammad Nabeeh Abdulwahed
#include <iostream>
using namespace std;
int main()
{
  float r, s;
  const float p = 3.14;
  cout << "Enter the radios" << "\n";
  cin >> r;
  s = p * r * r;
  if (r <= 0)
  {
    cout << "error: value is incorrect";
  }
  else
  {
    cout << "s = " << s;
  }
  return 0;
}
