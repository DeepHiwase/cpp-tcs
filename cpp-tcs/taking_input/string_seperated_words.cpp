#include <iostream>
#include <sstream>
#include <vector>

using namespace std;

int main()
{
  string line;
  getline(cin, line);

  stringstream ss(line);
  vector<string> words;
  string word;
  while (ss >> word)
  {
    words.push_back(word);
  }

  for (auto &w : words)
  {
    cout << w << " ";
  }
  cout << endl;

  return 0;
}