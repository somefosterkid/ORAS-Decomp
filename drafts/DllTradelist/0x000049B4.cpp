//! DllTradelist:0x000049B4 sub_DllTradelist_000049B4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllTradelist_00000230(...);
extern "C" int sub_DllTradelist_000003B8(...);
extern "C" void sub_DllTradelist_00005F74(int param_1,uint param_2,undefined4 param_3,undefined1 param_4,undefined1 param_5);
extern "C" undefined4 sub_DllTradelist_000049B4(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  iVar1 = sub_DllTradelist_000003B8(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18));
  if (iVar1 != 0) {
    do {
      uVar2 = sub_DllTradelist_00000230(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18),uVar4);
      sub_DllTradelist_00005F74(*(undefined4 *)(param_1 + 0x2730),uVar4,uVar2,0,0);
      uVar4 = uVar4 + 1;
      uVar3 = sub_DllTradelist_000003B8(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18));
    } while (uVar4 < uVar3);
  }
  return 0x10;
}

