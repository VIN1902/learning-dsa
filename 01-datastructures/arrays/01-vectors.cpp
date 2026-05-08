#include <iostream>
// #include <bits/stdc++.h>
#include <vector>
using namespace std;

// vector - a sequence container in STL. size can be altered during runtime and memory allocated dynamically (grow/shrink).
// array - fixed size

int main()
{

  vector<int> v;

  // insert
  v.push_back(1);
  v.push_back(2);
  v.push_back(3);
  v.push_back(4);

  // access
  cout << v[2] << endl;    // 3
  cout << v.at(2) << endl; // 3

  // size and capacity
  cout << v.size() << endl;  // 4
  cout << v.empty() << endl; // 0 - false

  // first and last element
  cout << v.front() << endl; // 1
  cout << v.back() << endl;  // 4

  // remove last element
  v.pop_back();

  // traversal
  for (int i : v)
  {
    cout << i;
  }

  // clear vector
  v.clear();
  cout << "\nSize after clear = " << v.size() << endl; // 0

  return 0;
}