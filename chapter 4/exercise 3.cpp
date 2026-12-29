// Exercise 4.3 (page 112)

#include "PPPheaders.h"

double ctok(double c) {
  double k = c + 273.15;
  expect([&]{ return k >= 0.0; }, "temperature below absolute zero");
  return k;
}

int main() {
  double c = 0;
  cin >> c;
  try {
    double k = ctok(c);
    cout << k << '\n';
  }
  catch (const exception& e) {
    cerr << "error: " << e.what() << '\n';
    return 1;
  }
}