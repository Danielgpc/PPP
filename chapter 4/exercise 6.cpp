// Exercise 4.6 (page 113)

#include "PPPheaders.h"

double ctof(double c) {
  double f = (c * (9.0/5.0)) + 32.0;
  return f;
}

double ftoc(double f) {
  double c = (f - 32.0) * 5.0/9.0;
  return c;
}

int main() {
  double c = 0, f = 0;
  cin >> c >> f;
  double t = ctof(c);
  cout << t << "ºF\n";
  t = ftoc(f);
  cout << t << "ºC\n";
}