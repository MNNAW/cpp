// Prepared by: Muhammad Nabeeh Abdulwahed
#include <iostream>
using namespace std;
int main()
{
  int day;
  cout << "Enter the day of the week (1-7): ";
  start: cout << "day = ";
  cin >> day;
  if (day < 1 || day > 7)
  {
    cout << "Invalid input. Please enter a number between 1 and 7. \n";
    goto start;
  }
  switch (day)
  {
  case 1:
    cout << "Saturday" << endl;
    break;
  case 2:
    cout << "Sunday" << endl;
    break;
  case 3:
    cout << "Monday" << endl;
    break;
  case 4:
    cout << "Tuesday" << endl;
    break;
  case 5:
    cout << "Wednesday" << endl;
    break;
  case 6:
    cout << "Thursday" << endl;
    break;
  case 7:
    cout << "Friday" << endl;
    break;
  }

  return 0;
}
  