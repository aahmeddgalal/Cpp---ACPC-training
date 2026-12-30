#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    // Deque is a dynamic array who's size can be efficently changed at both ends of the array
    // provides besides pop_back and push_back, push_front and pop_front
    // its internal implementation is more complex than a vector so it's slower but adding and removing from it still O(1)

    deque<int> d;
    d.push_back(5);
    d.push_back(2);
    d.push_front(3);
    d.pop_back();
    d.pop_front();
    
    return 0;
}