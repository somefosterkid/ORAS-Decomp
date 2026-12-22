//@flags: fpreg
//! DllKawaigari:0x00024458 sub_DllKawaigari_00024458
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_DllKawaigari_00024458(int *p, int n)
{
  if (n >= 2) {
    int sum = p[0] + p[1];
    int prev = p[0];
    p[0] = sum / 2;
    int i;
    for (i = 2; i < n; i++) {
      sum += p[i];
      int cur = p[i - 1];
      p[i - 1] = sum / 3;
      sum -= prev;
      prev = cur;
    }
    p[i - 1] = sum / 2;
  }
  return 0;
}
