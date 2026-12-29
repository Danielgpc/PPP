// Exercise 4.5 (page 113)

#include "PPPheaders.h"

double ctok(double c) {
  double k = c + 273.15;
  expect([&]{ return k >= 0.0; }, "temperature below absolute zero");
  return k;
}

double ktoc(double k) {
  double c = k - 273.15;
  expect([&]{ return c >= 0.0; }, "temperature below absolute zero");
  return c;
}

int main() {
  double c = 0, k = 0;
  cin >> c >> k;
  try {
    double t = ctok(c);
    cout << t << "ºK\n";
    t = ktoc(k);
    cout << t << "ºC\n";
  }
  catch (const exception& e) {
    cerr << "error: " << e.what() << '\n';
    return 1;
  }
}