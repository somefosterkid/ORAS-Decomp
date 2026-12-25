//! 0x002BA860 sub_main_002BA860
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00100218PKvS0_j(...);
extern "C" void sub_main_00195078(...);
extern "C" undefined4 sub_main_002BA860(undefined4 param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_18[2];
  undefined1 auStack_10 [8];
  
  sub_main_00195078(param_1,0x1ff81060);
  auStack_18[0] = 0;
  auStack_18[1] = 0;
  sub_main_00195078(auStack_10,auStack_18);
  iVar1 = _Z12sub_00100218PKvS0_j(param_1,auStack_10,6);
  if (iVar1 == 0) {
    uVar2 = 0xc9606fef;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

