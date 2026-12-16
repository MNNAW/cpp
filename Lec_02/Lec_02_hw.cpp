// Prepared by: Muhammad Nabeeh Abdulwahed
#include <iostream>
using namespace std;
int main()
{
  float f;
  cout << "Enter the temperature in Fahrenheit: ";
  cin >> f;
  if (f < -32 || f > 212)
  {
    cout << "Error: Value out of Fahrenheit scale range!";
  }
  else
  {
    float c = (f - 32) * 5.0 / 9.0;
    if (c >= 15 && c <= 25)
    {
      cout << "good" << endl;
    }
    else
    {
      cout << "t = " << c << " => bad" << endl;
    }
  }
  return 0;
}
