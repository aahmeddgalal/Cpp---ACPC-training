#include <bits/stdc++.h>
using namespace std;

// Pass by reference

void changeValue(int num) {
  num = 50;
}

// make a function to swap nums
void swapNums(int &x, int &y) {
  int z = x;
  x = y;
  y = z;
}

void changeString(string &str) { // we need ref for changing the value not just coping it
  str += " world";
}

// Function overloading 
int func(int x, int y) {
  return x + y;
}

double func(double x, double y)
{
  return x + y;
}

double func(double x, double y, double z)
{
  return x + y + z;
}





int main() {
  // int value = 10;
  // changeValue(value);
  // cout << value;

  int first = 10;
  int second = 30;
  cout << "BEFORE" << "\n" << first << second << "\n";
  swapNums(first, second);
  cout << "AFTER" << "\n" << first << second << "\n";

  string greet = "hello";
  changeString(greet);
  cout << greet;

  // Lambda function
  // [capture] (parameters) { code };
  auto add = [](int x, int y) {
    return x + y;
  };
  cout << add(7,8);


  return 0;
}
