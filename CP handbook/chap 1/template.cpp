#include <bits/stdc++.h>
using namespace std; // without this line you'd have to write eg std::cout | this line makes it easier and denotes that the classes and functions of the standard library can be used directly in the code

int main() {
  ios::sync_with_stdio(0);
  cin.tie(0);
  // freopen("input.txt", "r", stdin);
  // freopen("output.txt", "w", stdout); // a insted of w too

  int age;
  string name;

  cin >> age;
  // getline(cin, name); may return empty string cuz cin leaves a \n in the input buffer sooooooooo
  getline(cin >> ws, name); 
  // ws makes it ignore any white spaces(tabs, spaces, new lines)
}

// this is the basic template and the bits/stdc++.h includes iostream, vector and algorithm 