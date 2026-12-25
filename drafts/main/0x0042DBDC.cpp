//! 0x0042DBDC sub_main_0042DBDC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00169A20(int *, int, int, undefined4 *, int);
extern "C" void sub_main_00169B10(int *, int, int, int, int, int, int);
extern "C" void sub_main_0042DBDC(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5)
{
  int iVar1;
  int iStack_1c [3];
  undefined4 uStack_10 [2];
  
  iVar1 = *(int *)(param_1 + 0x52b0);
  if (iVar1 != 0) {
    iStack_1c[0] = param_1 + 0x5140;
    uStack_10[0] = param_3;
    sub_main_00169B10(iStack_1c,*(undefined1 *)(iVar1 + 0x22),*(undefined1 *)(iVar1 + 0x2c),
                      *(undefined1 *)(iVar1 + 0x2d),*(undefined4 *)(iVar1 + 8),
                      *(undefined4 *)(iVar1 + 0xc),param_5);
    sub_main_00169A20(iStack_1c,0,1,uStack_10,8);
    *(undefined4 *)(param_1 + 0x52bc) = 0;
  }
  return;
}

