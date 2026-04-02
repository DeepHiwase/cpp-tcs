#include <iostream>
#include <sstream>
#include <vector>

using namespace std;

int main()
{
  // String format array
  string line;
  getline(cin, line);

  stringstream ss(line);

  vector<int> arr;
  int num;

  while (ss >> num)
  {
    arr.push_back(num);
  }

  for (int x : arr)
  {
    cout << x << " ";
  }
  cout << endl;

  return 0;
}