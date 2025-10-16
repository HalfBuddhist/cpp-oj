#include <stdio.h>

#include <iostream>

#define _DEBUG

using namespace std;

int main() {
#ifdef _DEBUG
  time_t begin_t = clock();
  freopen("input.txt", "r", stdin);
#endif

  return 0;
}