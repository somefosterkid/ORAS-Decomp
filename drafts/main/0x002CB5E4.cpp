//@flags: O2
//! 0x002CB5E4 sub_main_002CB5E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern "C" undefined4 sub_main_001028F4(...);
extern "C" int sub_main_00132C40(...);
extern "C" undefined4 * sub_main_0015EBE0(...);
extern "C" int sub_main_001F451C(...);
extern "C" int sub_main_001F7B44(...);
extern "C" int sub_main_002C8080(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" int sub_main_00301034(...);
extern "C" undefined4 * sub_main_003016E0(...);
extern u32 data_002CBB2C[];
extern "C" int sub_main_002CB5E4(u8 *param_1,int *param_2,int param_3,int param_4,int param_5,uint param_6, uint param_7)
{
  uint uVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  uint uStack_b4;
  int iStack_b0;
  uint uStack_ac;
  int aiStack_a8 [7];
  int aiStack_8c [4];
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  uint uStack_68;
  int iStack_64;
  undefined4 uStack_60[5];
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  uint uStack_3c;
  u8 *iStack_34;
  int *piStack_30;
  int iStack_2c;
  int iStack_28;
  
  iVar3 = 0;
  if (param_2 != (int *)0x0) {
    iVar3 = param_3;
  }
  if ((param_2 == (int *)0x0 || iVar3 == 0) || (param_4 == 0 || param_5 == 0)) {
    return -1;
  }
  if (param_6 < 0x100) {
    iVar3 = -2;
  }
  else if (*(int *)(param_1 + 0x18) == 0) {
    iVar3 = -3;
  }
  else {
    aiStack_a8[1] = 0;
    aiStack_a8[2] = 0;
    aiStack_a8[3] = 0;
    aiStack_a8[4] = 0;
    aiStack_a8[5] = 0;
    aiStack_a8[0] = *data_002CBB2C;
    iStack_34 = param_1;
    piStack_30 = param_2;
    iStack_2c = param_3;
    iStack_28 = param_4;
    *(int *)((int)aiStack_a8 + *(int *)(aiStack_a8[0] + -0x30)) = data_002CBB2C[3];
    iVar3 = sub_main_001F7B44(aiStack_a8 + 1,*(undefined4 *)(param_1 + 0x18),1);
    if (-1 < iVar3) {
      uStack_48 = 0;
      iStack_44 = 0;
      iVar3 = sub_main_002C8080(aiStack_a8,&uStack_48);
      if (-1 < iVar3) {
        uint uStack_b8;
        uVar7 = 0;
        iStack_40 = 0;
        iStack_64 = 0;
        uVar8 = 0;
        *piStack_30 = 0;
        uStack_68 = uStack_48;
        iStack_b0 = iStack_44;
        uStack_b8 = 0;
        sub_main_0015EBE0(param_5,param_6);
        aiStack_8c[1] = iStack_2c + 0x46;
        aiStack_8c[2] = iStack_2c + 0x28;
        aiStack_8c[3] = iStack_2c + 0x32;
        iStack_7c = iStack_2c + 0x3c;
        iStack_78 = iStack_2c + 0x20;
        iStack_74 = iStack_2c + 0x24;
        uStack_60[4] = 0;
        uStack_3c = 0;
        uStack_ac = 0;
        aiStack_8c[0] = iStack_2c;
        sub_main_003016E0(iStack_2c,0xdc);
        uStack_b4 = param_4 - 1;
        while( true ) {
          uVar6 = param_6 - uVar7;
          if (iStack_b0 < (int)(uint)(uStack_68 < param_6 - uVar7)) {
            uVar6 = uStack_68;
          }
          iVar3 = sub_main_00132C40(aiStack_a8 + 1,&uStack_b8,param_5 + uVar7,uVar6);
          if (iVar3 < 0) break;
          uVar5 = uStack_68 - uStack_b8;
          iStack_b0 = iStack_b0 - (((int)uStack_b8 >> 0x1f) + (uint)(uStack_68 < uStack_b8));
          uStack_68 = uVar5;
          uVar6 = param_6;
          if ((int)-(iStack_b0 + (uint)(uVar5 != 0)) < 0 ==
              (SBORROW4(0,iStack_b0) != SBORROW4(-iStack_b0,(uint)(uVar5 != 0)))) {
            uVar6 = uVar7 + uStack_b8;
          }
          uVar5 = 0;
          uVar1 = uStack_60[4];
          if (iStack_40 == 0) {
            uVar7 = uVar7 + 0x36;
            uVar8 = uVar8 + uVar7;
            iStack_40 = 1;
            uVar5 = uVar7;
            if (uVar8 == uVar6) goto LAB_002cb908;
          }
joined_r0x002cb638:
          for (; (int)uVar1 < 7; uVar1 = uVar1 + 1) {
            for (; ((int)uVar7 < (int)uVar6 &&
                   (*(char *)(param_5 + uVar7) != '\t' && *(char *)(param_5 + uVar7) != '\n'));
                uVar7 = uVar7 + 1) {
            }
            if ((int)uVar6 <= (int)uVar7) {
              uStack_60[4] = uVar1 & 0xff;
              if ((int)uVar8 < (int)uVar6) {
                uVar7 = uVar7 - uVar8;
                sub_main_00301034(param_5,param_5 + uVar8,uVar7);
                uVar8 = 0;
              }
              else {
                uVar8 = uVar7 - param_6;
                uVar7 = 0;
              }
              if ((int)-(iStack_b0 + (uint)(uStack_68 != 0)) < 0 ==
                  (SBORROW4(0,iStack_b0) != SBORROW4(-iStack_b0,(uint)(uStack_68 != 0)))) break;
              goto LAB_002cb8ac;
            }
            if (uVar1 == 6) {
              if (*(char *)(param_5 + uVar7) == '\t') goto LAB_002cb714;
            }
            else if (*(char *)(param_5 + uVar7) == '\n') {
LAB_002cb714:
              sub_main_001F451C(aiStack_a8,0);
              return -6;
            }
            if (uVar8 == uVar7) {
              uVar5 = uVar5 + 1;
            }
            else {
              if (param_7 <= uStack_3c) {
                switch(uVar1 & 0xff) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                  sub_main_00300CDC(aiStack_8c[uVar1],param_5 + uVar8,uVar7 - uVar8);
                  *(undefined1 *)(aiStack_8c[uVar1] + (uVar7 - uVar8)) = 0;
                  break;
                case 5:
                case 6:
                  uStack_60[0] = 0;
                  uStack_60[1] = 0;
                  uStack_60[2] = 0;
                  uStack_60[3] = 0;
                  sub_main_00300CDC(uStack_60,param_5 + uVar8,uVar7 - uVar8);
                  uVar4 = sub_main_001028F4(uStack_60);
                  *(undefined4 *)aiStack_8c[uVar1] = uVar4;
                }
              }
              uVar5 = uVar5 + ((uVar7 + 1) - uVar8);
            }
            uVar7 = uVar7 + 1;
            uVar8 = uVar7;
          }
          bVar10 = SBORROW4(0,iStack_b0) != SBORROW4(-iStack_b0,(uint)(uStack_68 != 0));
          bVar9 = (int)-(iStack_b0 + (uint)(uStack_68 != 0)) < 0;
          if (bVar9 == bVar10) {
            bVar10 = SBORROW4(uVar5,uStack_b8);
            bVar9 = (int)(uVar5 - uStack_b8) < 0;
          }
          if (bVar9 != bVar10) {
            if (param_7 <= uStack_3c) {
              *piStack_30 = *piStack_30 + 1;
              if (uStack_b4 <= uStack_ac) goto LAB_002cb8ac;
              uStack_ac = uStack_ac + 1;
              aiStack_8c[0] = iStack_2c + uStack_ac * 0xdc;
              aiStack_8c[1] = aiStack_8c[0] + 0x46;
              aiStack_8c[2] = aiStack_8c[0] + 0x28;
              aiStack_8c[3] = aiStack_8c[0] + 0x32;
              iStack_7c = aiStack_8c[0] + 0x3c;
              iStack_78 = aiStack_8c[0] + 0x20;
              iStack_74 = aiStack_8c[0] + 0x24;
              sub_main_003016E0(aiStack_8c[0],0xdc);
            }
            uStack_60[4] = 0;
            uStack_3c = uStack_3c + 1;
            uVar1 = uStack_60[4];
            goto joined_r0x002cb638;
          }
          iStack_64 = 1;
          *piStack_30 = *piStack_30 + 1;
LAB_002cb8ac:
          if ((((int)-(iStack_b0 + (uint)(uStack_68 != 0)) < 0 ==
                (SBORROW4(0,iStack_b0) != SBORROW4(-iStack_b0,(uint)(uStack_68 != 0)))) ||
              ((int)uStack_b8 < 1)) || ((param_7 <= uStack_3c && (uStack_b4 <= uStack_ac)))) {
            if (iStack_64 == 0) {
              sVar2 = (short)uStack_3c + 1;
            }
            else {
LAB_002cb908:
              sVar2 = 0;
              if (uStack_3c < param_7) {
                *piStack_30 = 0;
              }
            }
            sub_main_001F451C(aiStack_a8,0);
            return (int)sVar2;
          }
        }
      }
      sub_main_001F451C(aiStack_a8,0);
      return -5;
    }
    sub_main_001F451C(aiStack_a8,0);
    iVar3 = -3;
  }
  return iVar3;
}

