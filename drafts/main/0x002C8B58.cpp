//! 0x002C8B58 sub_main_002C8B58
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern "C" uint sub_main_0011A198(...);
extern "C" uint sub_main_0011A1CC(...);
extern "C" uint sub_main_00125918(...);
extern "C" int sub_main_002C8F4C(...);
extern "C" uint sub_main_002C944C(...);
extern "C" int sub_main_002C9520(...);
extern "C" uint sub_main_002C9694(...);
extern "C" int sub_main_002CA7B8(...);
extern "C" uint sub_main_002CACB8(...);
extern "C" uint sub_main_002C8B58(int param_1,int param_2,uint param_3)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uStack_44[3];
  uint *puStack_40;
  int *piStack_3c;
  int iStack_38;
  uint uStack_34[3];
  uint *puStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int aiStack_24 [2];
  
  if (param_2 == 0 || param_3 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar6 = param_1 + 0x10;
    if (iVar6 != 0) {
      uVar1 = sub_main_0011A1CC(&iStack_38);
      if (*(char *)(param_1 + 8) == '\0') {
        if (!((int)uVar1 < 0)) {
          uVar1 = sub_main_002C944C(iStack_38,*(undefined4 *)(param_1 + 0xc),3,iVar6,4);
        } else {
          uVar1 = sub_main_0011A198(&piStack_3c);
          if (-1 < (int)uVar1) {
            uVar1 = sub_main_002CACB8(piStack_3c,*(undefined4 *)(param_1 + 0xc),3,iVar6,4);
          }
        }
      }
      else if (-1 < (int)(uVar1 & 0x80000000)) {
        piStack_3c = (int *)0x4;
        uStack_44[0] = 3;
        puStack_40 = (uint *)iVar6;
        uVar1 = sub_main_002C9694(iStack_38,uVar1 & 0x80000000,*(undefined4 *)(param_1 + 0x18),
                                  *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0xc));
      }
    } else {
      uVar1 = sub_main_00125918(0xe);
    }
    if ((uVar1 & 0x80000000) != 0) {
      return 0xffffffff;
    }
  }
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar2 = *(uint *)(param_1 + 0x20);
  uVar5 = uVar2 + param_3;
  iVar3 = *(int *)(param_1 + 0x24) + (uint)(u32)(((u64)(u32)(uVar2) + (u32)(param_3)) >> 32);
  iVar6 = (int)uVar1 >> 0x1f;
  iVar4 = iVar6 - (iVar3 + (uint)(uVar1 < uVar5));
  if (iVar4 < 0 != (SBORROW4(iVar6,iVar3) != SBORROW4(iVar6 - iVar3,(uint)(uVar1 < uVar5)))) {
    param_3 = uVar1 - uVar2;
  }
  aiStack_24[0] = 0;
  uVar1 = sub_main_0011A1CC(&uStack_28,uVar2,iVar4,uVar1 - uVar5);
  piStack_2c = aiStack_24;
  if (!(*(char *)(param_1 + 8) == '\0')) {
    uStack_44[0] = 0;
    if ((uVar1 & 0x80000000) != 0) {
      return 0xfffffffd;
    }
    puStack_30 = uStack_44;
    puStack_40 = *(uint **)(param_1 + 0x20);
    piStack_3c = *(int **)(param_1 + 0x24);
    iStack_38 = param_2;
    uStack_34[0] = param_3;
    iVar6 = sub_main_002C9520(uStack_28,piStack_3c,*(undefined4 *)(param_1 + 0x18),
                              *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0xc));
    if (iVar6 < 0) {
      return 0xfffffffe;
    }
    iVar6 = *(int *)(param_1 + 0x14);
    if (*(int *)(param_1 + 0x14) == 0) {
      *(int *)(param_1 + 0x14) = aiStack_24[0];
      iVar6 = aiStack_24[0];
    }
    if (iVar6 == aiStack_24[0]) {
      uVar1 = *(uint *)(param_1 + 0x20);
      *(uint *)(param_1 + 0x20) = uVar1 + uStack_44[0];
      *(uint *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + (uint)(u32)(((u64)(u32)(uVar1) + (u32)(uStack_44[0])) >> 32);
      return uStack_44[0];
    }
  } else {
    uStack_34[0] = 0;
    if (!((uVar1 & 0x80000000) == 0)) {
      iVar6 = sub_main_0011A198(&iStack_38);
      if (iVar6 < 0) {
        return 0xfffffffd;
      }
      uStack_44[0] = param_3;
      puStack_40 = uStack_34;
      piStack_3c = piStack_2c;
      iVar6 = sub_main_002CA7B8(iStack_38,*(undefined4 *)(param_1 + 0xc),
                                *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),
                                param_2);
    } else {
      uStack_44[0] = param_3;
      puStack_40 = uStack_34;
      piStack_3c = piStack_2c;
      iVar6 = sub_main_002C8F4C(uStack_28,*(undefined4 *)(param_1 + 0xc),
                                *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),
                                param_2);
    }
    if (iVar6 < 0) {
      return 0xfffffffe;
    }
    iVar6 = *(int *)(param_1 + 0x14);
    if (*(int *)(param_1 + 0x14) == 0) {
      *(int *)(param_1 + 0x14) = aiStack_24[0];
      iVar6 = aiStack_24[0];
    }
    if (iVar6 == aiStack_24[0]) {
      uVar1 = *(uint *)(param_1 + 0x20);
      *(uint *)(param_1 + 0x20) = uVar1 + uStack_34[0];
      *(uint *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + (uint)(u32)(((u64)(u32)(uVar1) + (u32)(uStack_34[0])) >> 32);
      return uStack_34[0];
    }
  }
  return 0xfffffffc;
}

