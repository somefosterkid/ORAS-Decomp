//! 0x001C4B50 sub_main_001C4B50
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_001C4B50(u8 *param_1,undefined4 param_2)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  iVar3 = 0;
  iVar6 = *(int *)(param_1 + 0x10);
  uVar4 = *(uint *)(param_1 + 0x90) & 2;
  if ((uVar4 != 0) && (*(int *)(param_1 + 0x78) == 0)) {
    uVar4 = 0;
  }
  *(undefined4 *)(param_1 + 0x7c) = param_2;
  while( true ) {
    iVar5 = *(int *)(param_1 + 0x14);
    if (*(int *)(param_1 + 0xc) < iVar5) {
      return 0x2711;
    }
    if (uVar4 != 0) {
      (**(code **)(param_1 + 0x78))
                (param_1,*(undefined4 *)(param_1 + 0x7c),param_1 + 0x38,0xffffffff,0,0);
    }
    iVar1 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar1 + 1;
    uVar2 = *(uint *)(iVar6 + iVar1 * 4);
    if (uVar2 == 0) break;
    iVar3 = (**(code **)(*(int *)(param_1 + 4) + ((uVar2 & 0xf0) >> 4) * 4))
                      (param_1,uVar2 & 0xf,(uVar2 & 0xff00) >> 8,(uVar2 & 0xff0000) >> 0x10,
                       uVar2 >> 0x18);
    if (uVar4 != 0) {
      uVar7 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = iVar5;
      (**(code **)(param_1 + 0x78))
                (param_1,*(undefined4 *)(param_1 + 0x7c),param_1 + 0x38,0xffffffff,1,iVar3);
      *(undefined4 *)(param_1 + 0x14) = uVar7;
    }
    if ((0 < iVar3) || ((uVar2 & 0xff) == 1)) {
      if (iVar3 == 0x2720) {
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
      }
      return iVar3;
    }
  }
  return iVar3;
}

