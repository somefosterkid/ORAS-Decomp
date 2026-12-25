//! 0x0015FBF0 sub_main_0015FBF0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0016FF10(...);
extern "C" undefined4 sub_main_0015FBF0(uint *param_1,uint param_2,int param_3,int param_4)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined1 uStack_54;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined1 uStack_2c;
  undefined4 uStack_28;
  
  uVar5 = 0;
  if ((*param_1 & 0xf0) != 0x50) {
    return 0xffffffff;
  }
  if (4 < param_2) {
    iStack_5c = param_4 + 0x800;
    uStack_54 = 9;
    uVar2 = 0;
    do {
      iVar8 = uVar2 + 1;
      *(undefined4 *)(param_4 + uVar2 * 4) = 1;
      *(uint *)(iStack_5c + uVar2 * 4) = uVar2;
      iVar6 = uVar2 * 4 + 4;
      uVar2 = uVar2 + 2;
      *(undefined4 *)(param_4 + iVar6) = 1;
      *(int *)(iStack_5c + iVar6) = iVar8;
    } while (uVar2 < 0x200);
    iStack_48 = param_4 + 0x1000;
    uStack_58 = 0x200;
    uStack_3c = 0xc;
    iStack_44 = param_4 + 0x5000;
    uVar2 = 0;
    do {
      iVar8 = uVar2 * 4 + 4;
      iVar6 = uVar2 + 1;
      *(undefined4 *)(iStack_48 + uVar2 * 4) = 1;
      *(uint *)(iStack_44 + uVar2 * 4) = uVar2;
      uVar2 = uVar2 + 2;
      *(undefined4 *)(iStack_48 + iVar8) = 1;
      *(int *)(iStack_44 + iVar8) = iVar6;
    } while (uVar2 < 0x1000);
    uStack_40 = 0x1000;
    uStack_38 = 0;
    uStack_34 = 0x80000000;
    uStack_2c = 0;
    uStack_28 = 0;
    uVar2 = (*param_1 & 0xffffff | (uint)*(byte *)((int)param_1 + 3) << 0x18) >> 8;
    puVar1 = param_1 + 1;
    if (uVar2 == 0) {
      uVar2 = *puVar1;
      puVar1 = param_1 + 2;
      uVar2 = uVar2 & 0xffffff | (uint)*(byte *)((int)param_1 + 7) << 0x18;
      if (param_2 < 8) {
        return 0xfffffffe;
      }
    }
    if (3 < param_2 - ((int)puVar1 - (int)param_1)) {
      uVar3 = *puVar1;
      puVar7 = puVar1 + 1;
      uStack_30 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                  (uint)*(byte *)((int)puVar1 + 3);
      iStack_60 = param_4;
      if (uVar2 != 0) {
        do {
          uVar3 = sub_main_0016FF10(puVar7,&iStack_60,&uStack_38,&iStack_4c);
          if (uVar3 < 0x100) {
            *(char *)(param_3 + uVar5) = (char)uVar3;
          }
          puVar7 = (uint *)((int)puVar7 + iStack_4c);
          if (uVar3 < 0x100) {
            uVar5 = uVar5 + 1;
          }
          else {
            iVar6 = sub_main_0016FF10(puVar7,&iStack_48,&uStack_38,&iStack_4c);
            uVar9 = (uVar3 & 0xff) + 3;
            uVar4 = iVar6 + 1U & 0xffff;
            puVar7 = (uint *)((int)puVar7 + iStack_4c);
            if (uVar2 < uVar5 + uVar9 || uVar5 < uVar4) {
              return 0xfffffffc;
            }
            if (param_2 < (uint)((int)puVar7 - (int)param_1)) {
              return 0xfffffffe;
            }
            uVar3 = (uVar3 & 0xff) + 2;
            while (uVar9 != 0) {
              uVar9 = uVar3 & 0xffff;
              uVar3 = uVar9 - 1;
              *(undefined1 *)(param_3 + uVar5) = *(undefined1 *)(param_3 + (uVar5 - uVar4));
              uVar5 = uVar5 + 1;
            }
          }
        } while (uVar5 < uVar2);
      }
      return 0;
    }
  }
  return 0xfffffffe;
}

