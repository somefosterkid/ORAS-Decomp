//@flags: fpreg
//! 0x0030EF88 sub_main_0030EF88
#include "types.h"
#include "Unk_RelPtrCalls.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}


// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern char data_00616D88[];
extern "C" undefined4 * sub_main_003016E0(...);
//! 0x0030EF88 sub_main_0030EF88
extern "C" void sub_main_0030EF88(int *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar7;
  int iVar6;
  uint uVar8;
  uint *puVar7_c;
  int *ua_r9;
  undefined4 *ua_r11;
  bool bVar9;
  
  iVar3 = *param_1;
  iVar4 = *(int *)(iVar3 + 0x10);
  if (iVar4 != 0) {
    int iVar4_t19 = iVar4;
    ua_r9 = (int *)(iVar4_t19 + iVar3 + 0x10);
  }
  if (iVar4 == 0) {
    ua_r9 = (int *)0x0;
  }
  piVar1 = ua_r9 + *(int *)(iVar3 + 0xc);
  bVar9 = ua_r9 != piVar1;
  if (bVar9) {
    ua_r11 = (undefined4 *)data_00616D88;
  }
  while (bVar9) {
    uVar5 = 0;
    puVar7 = (uint *)((Unk_RelPtr *)((int)ua_r9))->Get();
    puVar7_c = puVar7;
    uVar8 = *puVar7_c;
    if (!(puVar7_c[3] == 0)) {
      iVar3 = (int)puVar7_c + puVar7_c[3] + 0xc;
    } else {
      iVar3 = 0;
    }
    if (IsIndexValid(0, uVar8)) {
      do {
        if (puVar7_c[1] == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = (int)puVar7_c + puVar7_c[1] + 4;
        }
        piVar2 = (int *)(iVar4 + uVar5 * 4);
        iVar4 = *piVar2;
        if (iVar4 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = iVar4 + (int)piVar2;
        }
        if (iVar6 != 0) {
          iVar4 = *(int *)(iVar6 + 0x18);
        }
        if (iVar6 != 0 && iVar4 != 0) {
          (**(code **)(*(int *)puVar7[5] + 0xc))((int *)puVar7[5]);
          *(undefined4 *)(iVar6 + 0x18) = 0;
          *(undefined4 *)(iVar6 + 0x1c) = 0;
        }
        if (*(int *)(iVar6 + 0x24) != 0) {
          (*(code *)*ua_r11)
                    (*(int *)(iVar6 + 0x24),0x102,*(undefined4 *)(iVar3 + uVar5 * 4),
                     *(undefined4 *)(iVar6 + 0x20));
          *(undefined4 *)(iVar6 + 0x20) = 0;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar8);
    }
    sub_main_003016E0(iVar3,uVar8 << 2);
    puVar7_c[5] = 0;
    ua_r9  += 1;
    puVar7_c[4] = puVar7_c[4] & 0xfffffffe;
    int * piVar1_t77 = piVar1;
    int * piVar1_t19 = piVar1_t77;
    bVar9 = ua_r9 != piVar1_t19;
  }
  return;
}

