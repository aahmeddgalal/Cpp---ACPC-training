
#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int main()
{

  // ==========================================
  // 1. OUTPUT
  // ==========================================
  cout << "Hello, C++!" << endl;
  cout << "Welcome to C++ Tutorial\n";

  // ==========================================
  // 2. COMMENTS
  // ==========================================
  // This is a single-line comment

  /*
     This is a
     multi-line comment
  */

  // ==========================================
  // 3. VARIABLES
  // ==========================================
  int age = 20;
  double height = 184.5;
  char grade = 'A';
  string name = "Galileo";
  bool isStudent = true;

  cout << name << " is " << age << " years old.\n";

  // ==========================================
  // 4. USER INPUT
  // ==========================================
  int number;

  cout << "Enter a number: ";
  cin >> number;

  cout << "Your number is: " << number << endl;

  // ==========================================
  // 5. DATA TYPES
  // ==========================================
  int x = 10;            // Integer
  float f = 3.14f;       // Float
  double d = 3.141592;   // Double
  char letter = 'G';     // Character
  bool flag = true;      // Boolean
  string text = "Hello"; // String

  // ==========================================
  // 6. OPERATORS
  // ==========================================
  int a = 10, b = 3;

  cout << a + b << endl; // Addition
  cout << a - b << endl; // Subtraction
  cout << a * b << endl; // Multiplication
  cout << a / b << endl; // Division (integer)
  cout << a % b << endl; // Modulus (remainder)

  a++;
  b--;

  // Comparison operators
  cout << (a > b) << endl;
  cout << (a == b) << endl;

  // Logical operators
  cout << (a > 0 && b > 0) << endl;
  cout << (a > 0 || b > 0) << endl;
  cout << !(a > b) << endl;

  // ==========================================
  // 7. TYPE CONVERSION
  // ==========================================
  int num = 10;
  double result = num; // Implicit conversion

  double price = 9.99;
  int roundedDown = (int)price; // Explicit casting
  int another = static_cast<int>(price);

  cout << result << endl;
  cout << roundedDown << endl;

  // ==========================================
  // 8. STRINGS
  // ==========================================
  string firstName = "Ahmed";
  string lastName = "Galal";

  string fullName = firstName + " " + lastName;

  cout << fullName << endl;
  cout << fullName.length() << endl;
  cout << fullName[0] << endl;

  fullName[0] = 'M';

  cout << fullName << endl;

  // ==========================================
  // 9. MATH
  // ==========================================
  cout << sqrt(25) << endl;   // Square root
  cout << pow(2, 3) << endl;  // Power
  cout << abs(-10) << endl;   // Absolute value
  cout << ceil(4.2) << endl;  // Round up
  cout << floor(4.8) << endl; // Round down
  cout << round(4.5) << endl; // Nearest integer

  // ==========================================
  // 10. BOOLEANS
  // ==========================================
  bool isPassed = true;

  cout << boolalpha << isPassed << endl;
  cout << noboolalpha << isPassed << endl;

  // ==========================================
  // 11. IF / ELSE
  // ==========================================
  int score = 85;

  if (score >= 90)
  {
    cout << "Excellent\n";
  }
  else if (score >= 70)
  {
    cout << "Very Good\n";
  }
  else if (score >= 50)
  {
    cout << "Pass\n";
  }
  else
  {
    cout << "Fail\n";
  }

  // ==========================================
  // 12. SWITCH
  // ==========================================
  int day = 3;

  switch (day)
  {
  case 1:
    cout << "Monday\n";
    break;

  case 2:
    cout << "Tuesday\n";
    break;

  case 3:
    cout << "Wednesday\n";
    break;

  default:
    cout << "Invalid day\n";
  }

  // ==========================================
  // 13. WHILE LOOP
  // ==========================================
  int i = 1;

  while (i <= 5)
  {
    cout << i << " ";
    i++;
  }

  cout << endl;

  // ==========================================
  // 14. FOR LOOP
  // ==========================================
  for (int j = 1; j <= 5; j++)
  {
    cout << j << " ";
  }

  cout << endl;

  // ==========================================
  // 15. BREAK / CONTINUE
  // ==========================================
  for (int k = 1; k <= 10; k++)
  {

    if (k == 3)
    {
      continue; // Skip 3
    }

    if (k == 8)
    {
      break; // Stop at 8
    }

    cout << k << " ";
  }

  cout << endl;

  // ==========================================
  // 16. ARRAYS
  // ==========================================
  int numbers[5] = {10, 20, 30, 40, 50};

  cout << numbers[0] << endl;

  // Modify an element
  numbers[2] = 100;

  // Iterate through array
  for (int i = 0; i < 5; i++)
  {
    cout << numbers[i] << " ";
  }

  cout << endl;

  // ==========================================
  // 17. STRUCTURES
  // ==========================================
  struct Student
  {
    string name;
    int age;
    double GPA;
  };

  Student student1;

  student1.name = "Ahmed";
  student1.age = 20;
  student1.GPA = 3.8;

  cout << student1.name << endl;
  cout << student1.age << endl;
  cout << student1.GPA << endl;

  // ==========================================
  // 18. ENUMS
  // ==========================================
  enum Level
  {
    LOW,
    MEDIUM,
    HIGH
  };

  Level myLevel = HIGH;

  if (myLevel == HIGH)
  {
    cout << "High Level\n";
  }

  // ==========================================
  // 19. REFERENCES
  // ==========================================
  int original = 50;

  int &ref = original;

  ref = 100;

  cout << original << endl; // 100
  cout << ref << endl;      // 100

  // ==========================================
  // 20. POINTERS
  // ==========================================
  int value = 42;

  int *ptr = &value;

  // Address of value
  cout << &value << endl;

  // Pointer stores address
  cout << ptr << endl;

  // ==========================================
  // 21. CREATING POINTERS
  // ==========================================
  int *pointer = nullptr;

  int anotherValue = 99;

  pointer = &anotherValue;

  cout << pointer << endl;

  // ==========================================
  // 22. DEREFERENCING
  // ==========================================
  cout << *pointer << endl; // Access stored value

  *pointer = 200; // Modify stored value

  cout << anotherValue << endl; // 200

  return 0;
}
