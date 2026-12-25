//! 0x001CA86C sub_main_001CA86C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CB034(u8 *);
extern "C" int sub_main_001CC10C(u8 *, u8 *, u8 *, u8 *);
extern "C" undefined4 sub_main_001CD08C(...);
extern "C" int sub_main_001CD3EC(u8 *);
extern "C" int sub_main_001CD77C(...);
extern "C" int sub_main_001CD888(u8 *, int, u8 *);
extern "C" int sub_main_00516E78(u8 *, int, int, u8 *);
extern "C" int sub_main_001CA86C(u8 *param_1,u8 *param_2,u8 *param_3)
{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  if ((iVar1 = *(int *)(param_3 + 0x148)) == 0) {
    if (*(int *)(param_2 + 8) == 0) {
      iVar1 = 0x2717;
      *(undefined4 *)(param_3 + 0x148) = 0x2717;
    }
    else {
      sub_main_001CB034(param_1 + 0x28);
      *(undefined4 *)(param_1 + 4) = 1;
      iVar1 = sub_main_001CD3EC(param_2);
      *(int *)(param_1 + 0xc) = (int)(iVar1 + 0x1f + ((uint)(iVar1 + 0x1f >> 0x1f) >> 0x1b)) >> 5;
      uVar2 = sub_main_001CD08C(**(undefined4 **)(param_2 + 4));
      *(undefined4 *)(param_1 + 0x58) = uVar2;
      sub_main_001CD888(param_1 + 0x10,0,param_3);
      sub_main_001CD77C(param_1 + 0x10,*(int *)(param_1 + 0xc) << 6,param_3);
      sub_main_001CC10C(param_1 + 0x10,param_1 + 0x10,param_1 + 0x28,param_3);
      if ((*(uint *)(param_1 + 0xc) <= *(uint *)(param_1 + 0x1c)) ||
         (iVar1 = sub_main_00516E78(param_1 + 0x10,*(uint *)(param_1 + 0xc),1,param_3), iVar1 == 0))
      {
        uVar4 = *(uint *)(param_1 + 0x18);
        if ((uVar4 < *(uint *)(param_1 + 0xc)) &&
           (iVar1 = *(uint *)(param_1 + 0xc) - uVar4, 0 < iVar1)) {
          uVar3 = ~(iVar1 - 1U) & 1;
          if (uVar3 == 1) {
            *(undefined4 *)(*(int *)(param_1 + 0x14) + uVar4 * 4) = 0;
          }
          uVar4 = (uint)(uVar3 == 1);
          iVar1 = *(int *)(param_1 + 0x18);
          if (uVar3 < (uint)(*(int *)(param_1 + 0xc) - iVar1)) {
            do {
              iVar5 = uVar4 + 1;
              uVar3 = uVar3 + 2;
              *(undefined4 *)(*(int *)(param_1 + 0x14) + (iVar1 + uVar4) * 4) = 0;
              uVar4 = uVar4 + 2;
              *(undefined4 *)(*(int *)(param_1 + 0x14) + (*(int *)(param_1 + 0x18) + iVar5) * 4) = 0
              ;
              iVar1 = *(int *)(param_1 + 0x18);
            } while (uVar3 < (uint)(*(int *)(param_1 + 0xc) - iVar1));
          }
        }
      }
      iVar1 = *(int *)(param_3 + 0x148);
    }
  }
  return iVar1;
}

