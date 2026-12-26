//@flags: O2
//! DllTitle:0x00015724 sub_DllTitle_00015724
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 * sub_DllTitle_00015724(undefined4 *param_1)
{
  int iVar1;
  s8 iVar2;
  
  int kHeld0 = 0;
  *param_1 = kHeld0;
  param_1[1] = 0;
  param_1[2] = 0xffffffff;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 1;
  param_1[0x56] = 0;
  *(undefined1 *)(param_1 + 0x57) = 2;
  *(undefined1 *)((int)param_1 + 0x15d) = 0;
  *(undefined1 *)((int)param_1 + 0x15e) = 1;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0xbc] = 0;
  param_1[0x123] = 0;
  iVar1 = 0;
  do {
    param_1[iVar1 + 0xbd] = 0;
    param_1[iVar1 * 6 + 0x78] = 0;
    param_1[iVar1 + 0xbe] = 0;
    iVar2 = iVar1 + 2;
    param_1[iVar1 * 6 + 0x7e] = 0;
    iVar1 = iVar2;
  } while (iVar2 < 8);
  param_1[0x124] = 0;
  param_1[0x125] = 0;
  param_1[0x126] = 0;
  param_1[0x127] = 0;
  param_1[0x128] = 0;
  param_1[0x129] = 0;
  param_1[0x12a] = 0;
  param_1[299] = 0;
  return param_1;
}

