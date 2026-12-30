#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    // iterator in sets is a node-walking thing know where to find and how to hop to the next

    set<int> s;
    s.insert(4);
    s.insert(3);
    s.insert(7);

    // set<int>::iterator it = s.begin();
    // orrrr
    auto it = s.begin();

    cout << *it << "\n"; // this cout the first item
    // the item that the iterators points at

    for (auto it1 = s.begin(); it1 != s.end(); it1++) {
      cout << *it1 << " ";
    }
    cout << "\n";

    // prints the largest element of a set
    auto it2 = s.end(); it2--;
    cout << *it2 << "\n";
    // & used to get the ref
    cout << &*it2 << "\n";




    return 0;
}