//@flags: fpreg
//! 0x0027DAE8 sub_main_0027DAE8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(int param_1);
extern "C" int sub_main_00163E00(...);
extern "C" int sub_main_00173504(...);
extern "C" int sub_main_0017F3C8(undefined4 *param_1);
extern "C" int sub_main_002693C8(...);
extern int data_005D8BD0;
//! 0x0027DAE8 sub_main_0027DAE8
extern "C" void sub_main_0027DAE8(undefined4 *param_1)
{
  int iVar1;
  int aiStack_28 [7];
  
  *(int * *)param_1 = &data_005D8BD0;
  iVar1 = sub_main_0017F3C8(param_1 + 6);
  iVar1 = sub_main_00163E00(iVar1 + 0xc,0, 0);
  aiStack_28[0] = 0;
  aiStack_28[1] = 0;
  aiStack_28[2] = 0;
  iVar1 = sub_main_002693C8(iVar1 + 0x20,0,aiStack_28);
  sub_main_00160F18(aiStack_28[0]);
  aiStack_28[3] = 0;
  aiStack_28[4] = 0;
  aiStack_28[5] = 0;
  iVar1 = sub_main_002693C8(iVar1 + 0x14,0,aiStack_28 + 3);
  sub_main_00160F18(aiStack_28[3]);
  iVar1 = sub_main_00173504(iVar1 + 0x18);
  iVar1 = sub_main_00173504(iVar1 + 8);
  iVar1 = sub_main_00173504(iVar1 + 0x18);
  iVar1 = sub_main_00173504(iVar1 + 8);
  *(undefined4 *)((iVar1 & 0xff) + 8) = 0;
  *(undefined4 *)(iVar1 + 0xA4) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  return;
}

