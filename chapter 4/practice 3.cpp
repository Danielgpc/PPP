// Practice 4.3 (page 110)

#include "PPPheaders.h"

int main()
{
  try {
    cout << "Success" << !\n"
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
