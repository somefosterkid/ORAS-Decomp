//! DllWazaOmoidashi:0x00000DE8 sub_DllWazaOmoidashi_00000DE8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "proto/sub_DllWazaOmoidashi_00000238.h"
#include "proto/sub_DllWazaOmoidashi_00000250.h"
extern "C" int sub_DllWazaOmoidashi_00000258(int, int, int, s32);
extern "C" u32 sub_DllWazaOmoidashi_00000DE8(u32 param_1, int *param_2)
{
  switch (*param_2) {
  case 0:
    sub_DllWazaOmoidashi_00000258(2,0,8, 0);
    *param_2 = 1;
    break;
  case 1:
    if (sub_DllWazaOmoidashi_00000250() != 0) {
      *param_2 = 2;
    }
    break;
  case 2:
    return 1;
  default:
    sub_DllWazaOmoidashi_00000238(0, 0, 0);
    break;
  }
  return 0;
}
