#include <iostream>

using namespace std;


int main() {
  string input;
  cin >> input;

  try
  {
    int n = stoi(input);

    if (n < 0) {
      cout << "error";
      return 0;
    }
    
    int cost = 0;

    if (n <= 2) {
      cost = n * 100;
      else if ()
      {
        /* code */
      }
      
    }
  }
  catch(const std::exception& e)
  {
    std::cerr << e.what() << '\n';
  }
  

  return 0;
}