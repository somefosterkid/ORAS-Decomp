//@flags: fpreg
//! 0x0011EB98 sub_main_0011EB98
#include "types.h"
#include "InlineCopy.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0013F8DC(int param_1);
#include "Unk_main_vtable_005DAE24.h"
extern "C" void sub_main_00133218(Unk_main_vtable_005DAE24 *);
extern "C" void sub_main_0011EB98(u8 *param_1)
{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  uVar6 = 0;
  if (*(int *)(param_1 + 0x18) != 0) {
    do {
      iVar1 = sub_main_0013F8DC(*(undefined4 *)(*(int *)(param_1 + 0x14) + uVar6 * 0x14));
      if (iVar1 == 0) {
        puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x14) + uVar6 * 0x14 + 0xc);
        if (puVar3 != (undefined4 *)0x0) {
          (**(code **)*puVar3)(puVar3,*(int *)(param_1 + 0x14) + uVar6 * 0x14);
        }
        uVar2 = uVar6;
        if (uVar6 < *(int *)(param_1 + 0x18) - 1U) {
          do {
            uVar4 = uVar2 + 1;
            puVar5 = (undefined4 *)(uVar2 * 0x14 + 0x14 + *(int *)(param_1 + 0x14));
            puVar3 = (undefined4 *)(*(int *)(param_1 + 0x14) + uVar2 * 0x14);
            CopyBlockTo<u32, 5>((u32 *) &*puVar3, (const u32 *) &*puVar5);
            uVar2 = uVar4;
          } while (uVar4 < *(int *)(param_1 + 0x18) - 1U);
        }
        uVar2 = *(int *)(param_1 + 0x18) - 1;
        *(uint *)(param_1 + 0x18) = uVar2;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar2);
  }
  return;
}

