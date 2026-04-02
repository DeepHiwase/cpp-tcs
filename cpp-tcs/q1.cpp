#include <bits/stdc++.h>

using namespace std;

struct Transaction
{
  string sender, receiver;
  double amount;
  long long time;
};

int main()
{
  int n;
  cin >> n;
  cin.ignore();

  vector<Transaction> t(n);

  for (int i = 0; i < n; i++)
  {
    string line;
    getline(cin, line);

    stringstream ss(line);
    ss >> t[i].sender >> t[i].receiver >> t[i].amount >> t[i].time;
  }

  // map: key -> list of (time, index)
  unordered_map<string, vector<pair<long long, int>>> mp;

  for (int i = 0; i < n; i++)
  {
    string key = t[i].sender + "|" + t[i].receiver + "|" + to_string(t[i].amount);
    mp[key].push_back({t[i].time, i});
  }

  vector<bool> fraud(n, false);

  // process each group
  for (auto &it : mp)
  {
    auto &vec = it.second;

    sort(vec.begin(), vec.end());

    int j = 0;

    for (int i = 0; i < vec.size(); i++)
    {
      while (vec[i].first - vec[j].first > 60)
      {
        j++;
      }

      for (int k = 0; k < i; k++)
      {
        fraud[vec[i].second] = true;
        fraud[vec[k].second] = true;
      }
    }
  }

  // print result
  cout << "Fraud Transaction\n";
  for (int i = 0; i < n; i++)
  {
    if (fraud[i])
    {
      cout << t[i].sender << " "
           << t[i].receiver << " "
           << t[i].amount << " "
           << t[i].time << endl;
    }
  }

  return 0;
}