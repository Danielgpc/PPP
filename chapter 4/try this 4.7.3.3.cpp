// Try this 4.7.3.3 (page 107)

#include "PPPheaders.h"

int area(int lenght, int width) {
  expect([&]{ return 0 < lenght && 0 < width; }, "Bad arguments for area()");
  int a = lenght * width;
  expect([&]{ return 0 < a; }, "Bad result for area()");
  return a;
}

int main()
{
  // Pair of values that pass the precondition but fail the postcondition
  int a = area(1000000, 1000000);
  cout << "Area: " << a << endl;
}
