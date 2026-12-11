#include <bits/stdc++.h>
using namespace std;
// comparison function
bool comp(string a, string b) {
  if (a.size() != b.size()) return a.size() < b.size();
  return a < b;
}
int main() {
vector<string> names = {"ahmed", "hamada", "sarrah", "aelia"};
sort(names.begin(), names.end(), comp); 
// comp is now the basis of comparison (the callback function)

}