// Practice 4.10 (page 111)

#include "PPPheaders.h"

int main()
{
  try {
    string s = "ape";
    if (s == "fool")
      cout << "Success!\n";
    return 0;
  }
  catch (exception& e) {
    cerr << "Error: " << e.what() << '\n';
    return 1;
  }
  catch (...) {
    cerr << "Oops: unknown exception!\n";
    return 2;
  }
}
