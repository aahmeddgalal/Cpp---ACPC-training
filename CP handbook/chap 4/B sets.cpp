#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    set<int> s; // UNIQUE AND SORTED
    s.insert(5);
    s.insert(3);
    s.insert(2);
    cout << s.count(5); // 1 - count only returns 1 or zero (UNIQE)
    cout << s.count(4); // 0
    
    s.erase(5);
    s.insert(4);
    cout << s.count(5); // 0
    cout << s.count(4); // 1

    cout << s.size() << "\n"; 
    for (auto x : s) {
      cout << x << " ";
    }
    s.find(4); // find return an iterator to the element
    // if it's not found it returns the s.end()

    // there's also something called the multiset
    // basicly a set but allows multible occurence 
    multiset<int> ms;
    ms.insert(5);
    ms.insert(5);
    ms.insert(5);
    cout << ms.count(5); // 3

    // ms.erase(5); removes all instances of the element
    // often we need to remove just one soooo
    ms.erase(ms.find(5));
    cout << ms.count(5); // 2
    

    return 0;
}