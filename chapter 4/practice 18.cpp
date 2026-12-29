// Practice 4.18 (page 110)

#include "PPPheaders.h"

int main()
{
  try {
    string s = "Success!\n";
    for (int i = 0; i < 10; ++i)
      cout << s[i];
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
