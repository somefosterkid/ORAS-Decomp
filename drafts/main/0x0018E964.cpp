//@flags: O2
//! 0x0018E964 sub_main_0018E964
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_main_0015EBE0(Unk_main_vtable_005DAE24 *, int);
extern "C" undefined4 sub_main_0018E964(u8 *param_1)
{
  undefined4 uVar3;
  
  if (*(char *)(param_1 + 0x56) == '\0') {
    int iVar6;
    uint uVar5;
    int iVar4;
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 4);
    *(undefined1 *)(param_1 + 0x54) = *(undefined1 *)(param_1 + 0x10);
    iVar4 = *(int *)(param_1 + 0x3c);
    iVar6 = *(int *)(param_1 + 0x14);
    uVar5 = (uint)*(byte *)(param_1 + 0x55);
    if (uVar5 != 0) {
      int iVar7;
      iVar7 = 0;
      do {
        int iVar2;
        int iVar1;
        iVar2 = iVar4 * 0x280 * iVar7;
        iVar1 = iVar7 * 4;
        uVar5 = uVar5 - 1;
        iVar7 = iVar7 + 1;
        *(uint *)(param_1 + iVar1 + 0x1c) = iVar2 + (iVar6 + 0x1fU & 0xffffffe0);
      } while (uVar5 != 0);
    }
    *(undefined4 *)(param_1 + 0x40) = 0;
    sub_main_0015EBE0(*(Unk_main_vtable_005DAE24 **)(param_1 + 0x14),*(uint *)(param_1 + 0x18));
    uVar5 = (uint)*(byte *)(param_1 + 0x55);
    if (uVar5 != 0) {
      iVar4 = 0;
      do {
        iVar6 = iVar4 * 4;
        uVar5 = uVar5 - 1;
        iVar4 = iVar4 + 1;
        *(undefined4 *)(param_1 + iVar6 + 0x2c) = 0;
      } while (uVar5 != 0);
    }
    uVar3 = 1;
    *(undefined1 *)(param_1 + 0x56) = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

