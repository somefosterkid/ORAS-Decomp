//@flags: fpreg
//! 0x001735B0 sub_main_001735B0
// fuzzy twin of 0x001735A0 sub_main_001735A0 (tools/g6/fuzzytwin.py, similarity 0.946)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001797E4(...);
extern "C" void sub_main_001735B0(undefined4 param_1,uint param_2,int param_3)
{
  byte abStack_18 [4];
  undefined4 uStack_14;
  int iStack_10;
  uint uStack_c;
  
  abStack_18[0] = 0;
  uStack_14 = param_1;
  iStack_10 = param_3;
  uStack_c = param_2;
  if ((param_2 & 0xffff) < 0x7f) {
    if (param_3 != 0) {
      abStack_18[0] = 0x80;
    }
    abStack_18[0] = abStack_18[0] | (byte)param_2 & 0x7f;
    sub_main_001797E4(param_1,abStack_18,1);
    return;
  }
  if (param_3 != 0) {
    abStack_18[0] = 0x80;
  }
  abStack_18[0] = abStack_18[0] | 0x7f;
  sub_main_001797E4(param_1,abStack_18,1);
  sub_main_001797E4(param_1,&uStack_c,2);
  return;
}