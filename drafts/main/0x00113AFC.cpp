//@flags: fpreg
//! 0x00113AFC sub_main_00113AFC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0012CB50(u8 *, int, int, int);
extern "C" undefined4 *sub_main_003016E0(u8 *, int, int);
extern "C" void sub_main_00113AFC(s32 unused, u8 *param_1)
{
  u8 *param_1_c = param_1;
  u16 sVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  u8 *iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  
  if (*(int *)(param_1_c + 0x52b0) != 0) {
    sub_main_0012CB50(param_1_c, 0, 0, 0);
    iVar6 = 0;
    uVar7 = (uint)*(byte *)(*(int *)(param_1_c + 0x52b0) + 0x24);
    bVar8 = uVar7 == 100;
    if (uVar7 <= 0x64) {
      bVar8 = uVar7 == 0;
      uVar2 = uVar7;
    }
    else {
      uVar2 = 100;
    }
    if (!bVar8 && uVar7 < 0x80000000) {
      do {
        iVar5 = param_1_c + iVar6 * 0xd0;
        if ((*(char *)(iVar5 + 0xc2) != '\0') &&
           ((sVar1 = *(u16 *)(iVar5 + 0xc0), sVar1 == 0 ||
            (*(u16 *)(iVar5 + 0xc0) = sVar1 + -1, sVar1 == 1)))) {
          *(undefined1 *)(iVar5 + 0xc2) = 0;
          piVar3 = *(int **)(*(int *)(param_1_c + 0x52b0) + 0x18);
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))
                      (piVar3,iVar5 + 0x10,*(undefined4 *)(iVar5 + 0xb8),
                       *(undefined4 *)(iVar5 + 0xbc),*(undefined4 *)(iVar5 + 8),
                       *(undefined4 *)(iVar5 + 0xc));
          }
          piVar3 = *(int **)(param_1_c + 0x52b4);
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))
                      (piVar3,iVar5 + 0x10,*(undefined4 *)(iVar5 + 0xb8),
                       *(undefined4 *)(iVar5 + 0xbc),*(undefined4 *)(iVar5 + 8),
                       *(undefined4 *)(iVar5 + 0xc));
          }
          sub_main_003016E0(iVar5,0xd0, 0);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)uVar2);
    }
    if (*(int *)(param_1_c + 0x52b0) != 0) {
      if ((uVar7 = (uint)*(byte *)(*(int *)(param_1_c + 0x52b0) + 0x24)) <= 0x64) {
        iVar6 = 0;
        if (uVar7 == 0) {
          return;
        }
      }
      else {
        uVar7 = 100;
        iVar6 = 0;
      }
      do {
        iVar5 = param_1_c + iVar6 * 0xd0;
        if (*(int *)(iVar5 + 200) == 1) {
          puVar4 = *(undefined4 **)(param_1_c + 0x52b4);
          if (puVar4 != (undefined4 *)0x0) {
            (**(code **)*puVar4)
                      (puVar4,iVar5 + 0x10,*(undefined4 *)(iVar5 + 0xb8),
                       *(undefined4 *)(iVar5 + 0xbc),*(undefined4 *)(iVar5 + 8),
                       *(undefined4 *)(iVar5 + 0xc));
          }
          *(undefined4 *)(iVar5 + 200) = 0;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)uVar7);
    }
  }
  return;
}

