// Practice 4.16 (page 111)

#include "PPPheaders.h"

int main()
{
  try {
    if (true)
      then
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
