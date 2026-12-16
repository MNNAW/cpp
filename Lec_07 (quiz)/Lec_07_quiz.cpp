#include <iostream>
using namespace std;

int main()
{
  int n;
  cout << "enter the number: " << endl;
  cin >> n;
  while (n != -1)
  {
    if (n > 50)
    {
      cout << "number > 50" << endl;
    }
    cin >> n;
  }
  return 0;
}

