// Practice 4.23 (page 111)

#include "PPPheaders.h"

int main()
{
  try {
    int i = 0;
    while (i < 10)
      ++j;
    if (j < i)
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
