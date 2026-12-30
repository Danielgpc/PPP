// Exercise 4.7 (page 113)

#include "PPPheaders.h"

pair<double, double> quadratic(double a, double b, double c) {
  double delta = pow(b, 2) - (4 * a * c);
  expect([&]{ return delta > 0; }, "Non-positive delta");
  pair<double, double> x;
  x.first = (-b + sqrt(delta)) / (2 * a);
  x.second = (-b - sqrt(delta)) / (2 * a);
  return x;
}

int main() {
  try {
    // x² - 4x - 5 = 0
    // a = 1, b = -4, c = -5
    pair<double, double> x = quadratic(1, -4, -5);
    cout << "x1: " << x.first << " x2: " << x.second;
  } catch (const exception& e) {
    cerr << "error: " << e.what() << '\n';
    return 1;
  }
}