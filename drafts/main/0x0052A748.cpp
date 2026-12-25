//! 0x0052A748 sub_main_0052A748
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160294(...);
extern "C" int sub_main_0016035C(...);
extern int data_00687BEC;
extern int * data_00617A98;
extern int data_00687BB0;
extern "C" undefined4 sub_main_0052A748(int param_1)
{
  int *piVar1;
  int iVar2;
  
  sub_main_00160294(&data_00687BEC);
  piVar1 = data_00617A98;
  if (*data_00617A98 == 0) {
    *data_00617A98 = param_1;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  else {
    iVar2 = data_00617A98[1];
    *(undefined4 *)(param_1 + 8) = 0;
    *(int *)(param_1 + 4) = iVar2;
    *(int *)(iVar2 + 8) = param_1;
  }
  piVar1[1] = param_1;
  iVar2 = data_00687BB0;
  { int sb0 = param_1 + 0xDC4; *(int *)(data_00687BB0 + (uint)*(byte *)(sb0 + 0x0) * 4) =
       *(int *)(data_00687BB0 + (uint)*(byte *)(sb0 + 0x0) * 4) + 1;
  sub_main_0016035C(iVar2 + 0x3c);
  return *(undefined4 *)(iVar2 + (uint)*(byte *)(sb0 + 0x0) * 4); }
}

