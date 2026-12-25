//@flags: fpreg
//! 0x001F57B8 sub_main_001F57B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { if (!((u32)(a + b) < a)) return 0; return 1; }
extern "C" uint sub_main_001F4EAC(...);
extern "C" uint sub_main_0056C10C(...);
//! 0x001F57B8 sub_main_001F57B8
extern "C" uint sub_main_001F57B8(u8 *param_1, int *param_2, int param_3, int param_4)
{
  int param_4_c44 = param_4;
  int param_3_c2 = param_3;
  int param_4_c8;
  int param_3_c = param_3_c2;
  uint uVar1;
  uint uVar2;
  int iVar6;
  uint uVar3;
  int iVar4;
  int iVar5;
  s16 iVar7;
  int iVar8;
  bool bVar9;
  int iStack_84;
  int aiStack_80 [3];
  undefined4 uStack_74[13];
  uint uStack_70;
  int aiStack_6c [2];
  uint uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_50;
  int iStack_4c;
  uint uStack_44;
  undefined4 uStack_40;
  u8 *iStack_34;
  int iStack_2c;
  int iStack_28;
  
  iVar6 = 0;
  iStack_34 = param_1;
  iStack_2c = param_3_c;
  param_4_c8 = param_4_c44;
  iStack_28 = param_4_c8;
  while (iVar6 < param_4_c8) {
      iVar7 = param_3_c + iVar6 * 0x228;
      uVar2 = 0x4414;
      if ((*(int *)(param_1 + 8) != -1) &&
         (uVar2 = sub_main_0056C10C(*(int *)(param_1 + 4) + 0x20,aiStack_6c,aiStack_80,iVar7,
                                    &uStack_70,*(int *)(param_1 + 8)), -1 < (int)uVar2)) {
        *(undefined2 *)(iVar7 + (uStack_70 & 0xfffffffe)) = 0;
        *(int *)(param_1 + 8) = aiStack_80[0];
        uVar2 = 0;
      }
      if ((((uVar2 & 0x3fc00) == 0x4400) && (0x14 <= (uVar2 & 0x3ff))) && ((uVar2 & 0x3ff) <= 0x1D))
      break;
      iVar6 = iVar6 + 1;
      *(undefined1 *)(iVar7 + 0x21c) = 1;
      *(undefined1 *)(iVar7 + 0x21a) = 0;
  }
  do {
    if (!(param_4_c8 <= iVar6)) {
      uVar2 = *(uint *)(param_1 + 0xc);
      iVar7 = *(int *)(param_1 + 4);
      iVar8 = param_3_c + iVar6 * 0x228;
      if (uVar2 == 0xffffffff) {
        uVar3 = 0x4414;
      }
      else {
        uStack_64 = 0;
        uStack_70 = *(uint *)(iVar7 + 0x58) + uVar2;
        uint a_94 = uVar2;
        iVar5 = *(int *)(iVar7 + 0x5c) + (uint)CARRY4(*(uint *)(iVar7 + 0x58),a_94);
        aiStack_6c[0] = iVar8;
        uVar3 = sub_main_001F4EAC(*(undefined4 *)(iVar7 + 100),&uStack_60,uStack_70,iVar5,&uStack_60,
                                  0x20);
        if ((-1 < (int)uVar3) &&
           (((aiStack_6c[0] == 0 || (uStack_64 = uStack_44, uStack_44 == 0)) ||
            (uVar3 = sub_main_001F4EAC(*(undefined4 *)(iVar7 + 100),uStack_44,uStack_70 + 0x20,
                                       iVar5 + (uint)(0xffffffdf < uStack_70),aiStack_6c[0],uStack_44)
            , -1 < (int)uVar3)))) {
          uVar3 = 0;
        }
        if (-1 < (int)uVar3) {
          uStack_40 = uStack_5c;
          uVar3 = 0;
        }
        if (-1 < (int)uVar3) {
          uVar3 = 0;
          *(undefined2 *)(iVar8 + (uStack_64 & 0xfffffffe)) = 0;
          *(undefined4 *)(param_1 + 0xc) = uStack_40;
        }
      }
      if ((((uVar3 & 0x3fc00) == 0x4400) && (0x14 <= (uVar3 & 0x3ff))) && ((uVar3 & 0x3ff) <= 0x1D))
      goto LAB_001f58c0;
      iVar5 = *(int *)(param_1 + 4);
      iVar4 = *(int *)(iVar5 + 0x5c) + (uint)CARRY4(*(uint *)(iVar5 + 0x58),uVar2);
      uVar3 = sub_main_001F4EAC(*(undefined4 *)(iVar5 + 100),iVar4,*(uint *)(iVar5 + 0x58) + uVar2,
                                iVar4,&uStack_60,0x20);
      if ((uVar3 & 0x80000000) == 0) {
        uVar3 = 0;
      }
      if (-1 < (int)uVar3) {
        uStack_74[0] = uStack_60;
        aiStack_6c[0] = iStack_4c;
        uVar3 = 0;
        iVar7 = iStack_50;
      }
      if ((int)uVar3 < 0) {
        uVar1 = (uVar3 & 0x3fc00) >> 10;
        bVar9 = uVar1 == 0x11;
        if (bVar9) {
          uVar1 = uVar3 & 0x3ff;
        }
        if (bVar9 && uVar1 == 0x6f) {
          uVar3 = sub_main_0056C10C(iVar5 + 0x20,uStack_74,&uStack_60,0,0,uVar2);
          if ((uVar3 & 0x80000000) == 0) {
            uVar3 = 0xe0c04702;
          }
          else {
            uVar2 = (uVar3 & 0x3fc00) >> 10;
            bVar9 = uVar2 == 0x11;
            if (bVar9) {
              uVar2 = uVar3 & 0x3ff;
            }
            if (bVar9 && uVar2 == 0x6f) {
              uVar3 = 0xc8804470;
            }
          }
        }
      }
      if (-1 < (int)uVar3) {
        iStack_84 = aiStack_6c[0];
        uVar3 = 0;
        aiStack_80[0] = iVar7;
      }
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      iVar6 = iVar6 + 1;
      *(int *)(iVar8 + 0x224) = iStack_84;
      *(int *)(iVar8 + 0x220) = aiStack_80[0];
      *(undefined1 *)(iVar8 + 0x21c) = 0;
      *(undefined1 *)(iVar8 + 0x21a) = 0;
    }
    else {
LAB_001f58c0:
      *param_2 = iVar6;
      return 0;
    }
  } while( true );
}

