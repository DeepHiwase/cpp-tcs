#include <iostream>
#include <string>
#include <sstream>
#include <algorithm>

using namespace std;

int main()
{
  string line;
  getline(cin, line);

  line.erase(remove(line.begin(), line.end(), '['), line.end());
  line.erase(remove(line.begin(), line.end(), ']'), line.end());

  stringstream ss(line);

  vector<int> arr;
  string token;

  while (getline(ss, token, ','))
  {
    token.erase(remove(token.begin(), token.end(), ' '), token.end());
    arr.push_back(stoi(token));
  }

  for (int x : arr)
  {
    cout << x << " ";
  }
  cout << endl;

  return 0;
}