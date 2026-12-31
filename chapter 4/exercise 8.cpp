// Exercise 4.8 (page 113)

#include "PPPheaders.h"

int main() {
  try {
    int n;
    cout << "How many numbers do you want to sum? ";
    cin >> n;
    if (!cin)
      error("Could not read the number");

    vector<int> v;
    int x;
    while (cin >> x) {
      v.push_back(x);
    }

    int sum = 0;
    expect([&]{ return v.size() >= n; }, "Not enough numbers provided");
    for (int i = 0; i < n; i++) {
      sum += v[i];
    }
    
    cout << "Sum: " << sum;
  } catch (const exception& e) {
    cerr << "error: " << e.what() << '\n';
    return 1;
  }
}