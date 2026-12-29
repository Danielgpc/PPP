// Practice 4.7 (page 110)

#include "PPPheaders.h"

int main()
{
  try {
    if (cond)
      cout << "Success!\n";
    else
      cout << "Fail!\n";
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
