//@flags: fpreg
//! 0x00419C5C sub_main_00419C5C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x00419C5C sub_main_00419C5C
extern "C" void sub_main_00419C5C(u8 *param_1)
{
  int iVar1;
  int iVar3;
  undefined4 *puVar2;
  undefined4 *puVar5;
  s16 iVar4;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0xd4)) {
    do {
      int iVar1_t73 = iVar1;
      iVar3 = *(int *)(*(int *)(4 + param_1) + iVar1_t73 * 0x68);
      if (iVar3 != 0) {
        uVar6 = *(undefined4 *)(iVar3 + 0x2c);
        iVar4 = iVar1 * 0x68 + 4;
        s16 iVar4_t77 = iVar4;
        uVar7 = *(undefined4 *)(iVar3 + 0x30);
        puVar2 = (undefined4 *)(*(int *)(param_1 + 4) + iVar4_t77);
        *puVar2 = *(undefined4 *)(iVar3 + 0x28);
        undefined4 uVar6_t6 = uVar6;
        puVar2[1] = uVar6_t6;
        puVar2[2] = uVar7;
        puVar5 = (undefined4 *)(iVar4 + *(int *)(param_1 + 4));
        puVar2 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x68 + 0x10);
        uVar6 = puVar5[1];
        uVar7 = puVar5[2];
        *puVar2 = *puVar5;
        puVar2[1] = uVar6;
        puVar2[2] = uVar7;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0xd4));
    return;
  }
  return;
}

