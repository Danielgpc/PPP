// Practice 4.17 (page 111)

#include "PPPheaders.h"

int main()
{
  try {
    int x = 2000;
    char c = x;
    if (c == 2000)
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
