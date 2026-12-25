//! 0x002C1D74 sub_main_002C1D74
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_002BC844(undefined4 *param_1);
extern "C" int sub_main_002C2298(void);
extern "C" int sub_main_003B8178(byte *);
extern "C" int sub_main_003B81B8(byte *);
extern int data_005DADDC;
extern "C" void sub_main_002C1D74(undefined4 *param_1)
{
  byte *pbVar1;
  byte *a0;
  
  *(int * *)param_1 = &data_005DADDC;
  if ((int *)param_1[0x461] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x461] + 4))((int *)param_1[0x461]);
  }
  pbVar1 = (byte *)param_1[0xa50];
  if (pbVar1 != (byte *)0x0) {
    sub_main_003B8178(pbVar1);
    sub_main_003B81B8(pbVar1);
  }
  pbVar1 = (byte *)(param_1 + 0xa51);
  a0 = *(byte **)pbVar1;
  if (a0 != (byte *)0x0) {
    sub_main_003B8178(a0);
    sub_main_003B81B8(a0);
  }
  if (param_1[0xa52] != 0) {
    pbVar1 = *(byte **)pbVar1;
  }
  if (param_1[0xa52] != 0 && pbVar1 != (byte *)0x0) {
    sub_main_003B8178(pbVar1);
    sub_main_003B81B8(pbVar1);
  }
  sub_main_002BC844(param_1);
  sub_main_002C2298();
  return;
}

