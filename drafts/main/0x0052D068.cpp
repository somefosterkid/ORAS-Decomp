//! 0x0052D068 sub_main_0052D068
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" uint sub_main_0015EC24(...);
extern "C" void sub_main_0052BA68(...);
extern "C" void sub_main_0052D068(u8 *param_1,int *param_2,uint *param_3)
{
  uint uVar1;
  uint uVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar1 = param_3[1];
  if (*(uint *)(param_1 + 0x24) <= uVar1 &&
      (uint)(*param_3 <= *(uint *)(param_1 + 0x20)) <= *(uint *)(param_1 + 0x24) - uVar1) {
    *(uint *)(param_1 + 0x20) = *param_3;
    *(uint *)(param_1 + 0x24) = uVar1;
  }
  uStack_18 = *(undefined4 *)(param_1 + 0x20);
  uStack_14 = *(undefined4 *)(param_1 + 0x24);
  sub_main_0052BA68(param_1,param_2,&uStack_18);
  if (*(int *)(*(int *)(param_1 + 0x1c) + 0xc) != -1) {
    uVar1 = sub_main_0015EC24(*(int *)(*param_2 + 0x10) * 8000);
    uVar2 = *(uint *)(param_1 + 0x20);
    *(uint *)(param_1 + 0x20) = uVar1 + uVar2;
    *(uint *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + (uint)CARRY4(uVar1,uVar2);
  }
  return;
}

