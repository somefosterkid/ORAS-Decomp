//! 0x001E1C18 sub_main_001E1C18
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern u8 data_006124E0[];
extern "C" int sub_main_0017F058(u8 *, int);
extern "C" void sub_main_00236BF4(u8 *, int *);
extern "C" void sub_main_001E1C18(u8 *param_1)
{
  u8 *param_1_c = param_1;
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iStack_10;
  int iStack_c;
  
  iVar1 = sub_main_0017F058(param_1, 0);
  uVar3 = *(uint *)(iVar1 + 0x38);
  uVar2 = *(uint *)(data_006124E0 + 0xd4);
  if ((int)uVar2 < 0) {
    iStack_c = *(int *)(iVar1 + 0x3c) - (((int)-uVar2 >> 0x1f) + (uint)(uVar3 < -uVar2));
  }
  else {
    iStack_c = *(int *)(iVar1 + 0x3c) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,uVar3);
  }
  iStack_10 = uVar3 + uVar2;
  sub_main_00236BF4(param_1_c + 0x14,&iStack_10);
  return;
}

