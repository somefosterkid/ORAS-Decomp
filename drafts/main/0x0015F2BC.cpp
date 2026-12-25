//! 0x0015F2BC sub_main_0015F2BC
// fuzzy twin of 0x00165C08 sub_main_00165C08 (tools/g6/fuzzytwin.py, similarity 0.800)
// fuzzy twin of 0x0015F2BC sub_main_0015F2BC (tools/g6/fuzzytwin.py, similarity 0.800)
// fuzzy twin of 0x00165C08 sub_main_0015F2BC (tools/g6/fuzzytwin.py, similarity 0.800)
// fuzzy twin of 0x0015F2BC sub_main_0015F2BC (tools/g6/fuzzytwin.py, similarity 0.800)
// fuzzy twin of 0x00165C08 sub_main_0015F2BC (tools/g6/fuzzytwin.py, similarity 0.800)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0016FE88(...);
extern "C" void sub_main_00160294(...);
extern "C" int sub_main_0016035C(...);
extern "C" uint sub_main_0016FEC4(...);
extern undefined4 data_0066E1A8;
extern u8 data_00616DD0[];
extern "C" int sub_main_0015F2BC(s32 unused, int in_r0, int in_r1, int in_r2, undefined4 in_r3)
{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  undefined4 uStack_10;
  
  uStack_10 = in_r3;
  uVar1 = data_0066E1A8;
  sub_main_00160294(data_0066E1A8);
  iVar2 = *(int *)(data_00616DD0 + 4);
  sub_main_0016035C(uVar1);
  if ((iVar2 == 0) && (iVar2 = sub_main_0016FE88(), iVar2 == 0)) {
    return 0;
  }
  uVar3 = sub_main_0016FEC4(&uStack_10);
  if ((uVar3 & 0x80000000) == 0) {
    iVar2 = (int)(char)uStack_10;
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}