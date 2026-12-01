#include <iostream>
#include <vector>

using namespace std;

int main() {
  int n;
  cin >> n;
  vector<bool> l(n, false);

  for (int i = 0; i < 2; i++) {
    int p;
    cin >> p;
    for (int j = 0; j < p; j++) {
      int e;
      cin >> e;

      l[e-1] = true;
    }
  }

  for (int t = 0; t < n; t++) {
    if (!l[t])
    {
      cout << "Oh, my keyboard!";
      return 0;
    }  
  }
  cout << "I become the guy.";
}