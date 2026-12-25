//! 0x00135A8C sub_main_00135A8C
#include "types.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00125140(int, int);
extern "C" int sub_main_00132C40(...);
//! 0x00135A8C sub_main_00135A8C
extern "C" int sub_main_00135A8C(s32 unused, u8 *param_1, Unk_main_vtable_005E1930 *param_2, Unk_main_vtable_005DDC08 *param_3, int *param_4)
{
  int iVar1;
  int *piStack_10;
  
  piStack_10 = param_4;
  if (*(char *)(param_1 + 0x1c) != '\0') {
    iVar1 = sub_main_00132C40((uint *)(param_1 + 4),param_4,param_2,param_3);
    *(int *)(param_1 + 0x18) = iVar1;
    return (iVar1 >> 0x1f) + 1;
  }
  int k97 = 4;
  iVar1 = sub_main_00132C40((uint *)(param_1 + k97),(int *)&piStack_10,param_2,param_3);
  if ((u32)iVar1 < 0) {
    sub_main_00125140(iVar1,0x1354f0);
  }
  *param_4 = (int)piStack_10;
  return 1;
}

