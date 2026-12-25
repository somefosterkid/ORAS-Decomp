//! 0x001CF858 sub_main_001CF858
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0015EBE0(...);
extern "C" int sub_main_001CF6D8(...);
extern "C" int sub_main_001CFC08(...);
extern "C" uint sub_main_001D1EB0(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" u8 data_0062B954[];
inline u32 sub_main_001D1DC8(u32 a0)
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)(data_0062B954 + 12)))(a0);
    return v0;
}

extern "C" undefined4 sub_main_001CF858(u8 *param_1,uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint a0;
  uint uVar7;
  int iVar8;
  bool bVar9;
  int aiStack_48 [8];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  
  a0 = 0;
  iVar5 = 0;
  aiStack_48[0] = 0;
  iVar1 = sub_main_001CFC08(param_1,1,0x20,0,aiStack_48,0);
  if (iVar1 != 0) {
    uStack_40 = 1;
    uStack_3c = 0x20;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0x10;
    iVar1 = sub_main_001CF6D8(param_1,&uStack_40, 0, 0);
    if (iVar1 != 0) {
      return 2;
    }
  }
  iVar1 = *(int *)(param_1 + 4);
  iVar8 = *(int *)(param_1 + 0xc);
  if (0 < iVar1) {
    iVar2 = 0;
    iVar6 = iVar1;
    do {
      iVar4 = *(int *)(iVar8 + iVar2 * 4);
      iVar2 = iVar2 + 1;
      if (*(int *)(iVar4 + 0xc) != 0) {
        a0 = a0 + *(int *)(iVar4 + 0x10);
      }
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    if ((a0 != 0) && (0 < iVar1)) {
      if ((uVar3 = sub_main_001D1EB0(a0)) == 0) {
        return 2;
      }
      iVar6 = 0;
      uVar7 = uVar3;
      if (0 < *(int *)(param_1 + 4)) {
        do {
          iVar5 = *(int *)(iVar8 + iVar6 * 4);
          bVar9 = *(int *)(iVar5 + 0xc) != 0;
          if (bVar9) {
            iVar1 = *(int *)(iVar5 + 0x10);
          }
          if (bVar9 && iVar1 != 0) {
            sub_main_00300CDC(uVar7, 0, 0);
            if ((*(uint *)(iVar5 + 0x14) & 2) != 0) {
              if ((*(uint *)(iVar5 + 0x14) & 4) != 0 || (param_2 & 0x20) != 0) {
                sub_main_0015EBE0(*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x10));
              }
              sub_main_001D1DC8(*(uint *)(iVar5 + 0xc));
            }
            *(uint *)(iVar5 + 0xc) = uVar7;
            uVar7 = uVar7 + *(int *)(iVar5 + 0x10);
            *(uint *)(iVar5 + 0x14) = *(uint *)(iVar5 + 0x14) & 0xfffffffd;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)(param_1 + 4));
      }
      if (*(int *)(param_1 + 0x10) != 0) {
        iVar1 = 0;
        if (aiStack_48[0] != 0) {
          iVar1 = *(int *)(aiStack_48[0] + 0x10);
        }
        if (aiStack_48[0] != 0 && iVar1 != 0) {
          sub_main_0015EBE0(0, 0);
        }
        sub_main_001D1DC8(*(uint *)(param_1 + 0x10));
      }
      *(uint *)(param_1 + 0x10) = uVar3;
      if ((*(uint *)(iVar5 + 0x14) & 4) != 0 || (param_2 & 0x20) != 0) {
        uStack_2c = 0x10;
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_40 = 1;
        uStack_3c = 0x20;
        uStack_30 = a0;
        iVar1 = sub_main_001CF6D8(param_1,&uStack_40, 0, 0);
        if (iVar1 != 0) {
          return 2;
        }
      }
    }
  }
  return 0;
}

