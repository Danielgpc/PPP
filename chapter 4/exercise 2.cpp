// Exercise 4.2 (page 112)

#include "PPPheaders.h"

double ctok(double c) {
  double k = c + 273.15; // Declaration of int insted of double and conversion scale 273.15 insted of 273.25
  return k; // Return int insted of k and semicolon
}

int main() {
  double c = 0;
  cin >> c; // Use of d insted of c
  double k = ctok(c); // Use of "c" insted of c
  cout << k << '\n'; // Use of Cout insted of cout and forward slash insted of backword slash
}