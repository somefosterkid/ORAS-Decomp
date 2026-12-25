//! 0x0021A0EC sub_main_0021A0EC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" void sub_main_00203AA0(...);
extern "C" void sub_main_00219F2C(...);
extern "C" void sub_main_0055D72C(...);
extern "C" void sub_main_0056E2C4(...);
extern "C" void sub_main_0021A0EC(undefined4 *param_1,u8 *param_2,uint *param_3,uint *param_4,uint param_5, undefined4 param_6,uint param_7,int *param_8,undefined1 *param_9)
{
  uint *param_3_c = param_3;
  char *pcVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  uint uStack_b8;
  uint uStack_b4;
  uint uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 uStack_98;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_78;
  undefined1 uStack_74;
  undefined1 uStack_73;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 uStack_60;
  char *apcStack_58 [2];
  int iStack_50;
  uint uStack_4c;
  int aiStack_48 [2];
  char *pcStack_40;
  undefined1 uStack_3c;
  char *pcStack_34;
  
  sub_main_0056E2C4(aiStack_48,param_2 + 4);
  if (aiStack_48[0] != *(int *)(param_2 + 0x14)) {
    if (*(byte *)(aiStack_48[0] + 0x24) < param_5) {
      *(char *)(aiStack_48[0] + 0x24) = (char)param_5;
    }
    if ((*(int *)(aiStack_48[0] + 0x34) != 0 || *(int *)(aiStack_48[0] + 0x30) != 0) &&
       ((*(int *)(aiStack_48[0] + 0x20) == 0 || (*(byte *)(aiStack_48[0] + 0x25) < param_7)))) {
      uStack_b8 = *param_4;
      sub_main_00219F2C(aiStack_48[0] + 0x18,&uStack_b8,param_5,param_7,param_6);
    }
    goto LAB_0021a0a0;
  }
  uStack_b8 = *param_3_c;
  uStack_b4 = param_3_c[1];
  uStack_b0 = 0;
  uStack_ac = uStack_ac & 0xffff0000;
  uStack_a8 = 0;
  uStack_a4 = 0;
  uStack_a0 = 0;
  uStack_9c = 0;
  uStack_98 = 0;
  uStack_4c = *param_4;
  sub_main_00219F2C(&uStack_b8,&uStack_4c,param_5,param_7,param_6);
  bVar6 = true;
  uStack_88 = uStack_b8;
  uStack_84 = uStack_b4;
  uStack_80 = uStack_b8;
  uStack_7c = uStack_b4;
  uStack_78 = uStack_b0;
  uStack_74 = (undefined1)uStack_ac;
  uStack_73 = ((u8)((ulonglong)(uStack_ac) >> 8));
  uStack_70 = uStack_a8;
  uStack_6c = uStack_a4;
  uStack_68 = uStack_a0;
  uStack_64 = uStack_9c;
  uStack_60 = uStack_98;
  pcStack_34 = *(char **)(param_2 + 0x14);
  pcVar1 = pcStack_34;
  pcVar3 = *(char **)(pcStack_34 + 4);
  while (pcVar3 != (char *)0x0) {
    pcVar1 = pcVar3;
    if ((uStack_b8 < *(uint *)(pcVar3 + 0x10)) ||
       ((uStack_b8 <= *(uint *)(pcVar3 + 0x10) && (uStack_b4 < *(uint *)(pcVar3 + 0x14))))) {
      bVar6 = true;
      pcVar3 = *(char **)(pcVar3 + 8);
    }
    else {
      bVar6 = false;
      pcVar3 = *(char **)(pcVar3 + 0xc);
    }
  }
  if (*(char *)(param_2 + 0x1c) == '\0') {
    pcStack_40 = pcVar1;
    if (bVar6) {
      if (pcVar1 == *(char **)(pcStack_34 + 8)) goto LAB_0021a208;
      if ((*pcVar1 == '\0') && (*(char **)(*(int *)(pcVar1 + 4) + 4) == pcVar1)) {
        pcStack_40 = *(char **)(pcVar1 + 0xc);
      }
      else {
        pcStack_40 = *(char **)(pcVar1 + 8);
        if (!(pcStack_40 == (char *)0x0)) {
          for (pcVar3 = *(char **)(pcStack_40 + 0xc); pcVar3 != (char *)0x0;
              pcVar3 = *(char **)(pcVar3 + 0xc)) {
            pcStack_40 = pcVar3;
          }
        }
        else {
          pcStack_40 = *(char **)(pcVar1 + 4);
          pcVar3 = pcStack_40;
          if (pcVar1 == *(char **)(pcStack_40 + 8)) {
            do {
              pcStack_40 = *(char **)(pcVar3 + 4);
              bVar6 = pcVar3 == *(char **)(pcStack_40 + 8);
              pcVar3 = pcStack_40;
            } while (bVar6);
          }
        }
      }
    }
    if ((*(uint *)(pcStack_40 + 0x10) < uStack_b8) ||
       ((*(uint *)(pcStack_40 + 0x10) <= uStack_b8 && (*(uint *)(pcStack_40 + 0x14) < uStack_b4))))
    goto LAB_0021a208;
    uStack_3c = 0;
  }
  else {
LAB_0021a208:
    sub_main_0055D72C(apcStack_58,param_2 + 4,0,pcVar1,&uStack_88);
    pcStack_40 = apcStack_58[0];
    uStack_3c = 1;
  }
  sub_main_0056E2C4(&iStack_50,param_2 + 4,param_3_c);
  aiStack_48[0] = iStack_50;
LAB_0021a0a0:
  if (*(int *)(aiStack_48[0] + 0x30) != 0 || *(int *)(aiStack_48[0] + 0x34) != 0) {
    sub_main_00203AA0(&uStack_b8);
    uVar5 = *(uint *)(aiStack_48[0] + 0x30);
    if (*(uint *)(aiStack_48[0] + 0x34) <= uStack_b4 &&
        (uint)(uStack_b8 <= uVar5) <= *(uint *)(aiStack_48[0] + 0x34) - uStack_b4) {
      *(undefined4 *)(aiStack_48[0] + 0x30) = 0;
      *(undefined4 *)(aiStack_48[0] + 0x34) = 0;
      sub_main_00203AA0(&uStack_b0,0,uVar5 - uStack_b8);
      iVar4 = (int)((int)0xAFC8) >> 0x1f;
      bVar6 = CARRY4(((int)0xAFC8),uStack_b0);
      *(uint *)(aiStack_48[0] + 0x28) = ((int)0xAFC8) + uStack_b0;
      *(uint *)(aiStack_48[0] + 0x2c) = uStack_ac + iVar4 + (uint)bVar6;
    }
  }
  if ((*(int *)(aiStack_48[0] + 0x30) == 0 && *(int *)(aiStack_48[0] + 0x34) == 0) &&
     ((*param_4 == *(uint *)(aiStack_48[0] + 0x20) || (*(char *)(aiStack_48[0] + 0x38) != '\0')))) {
    *param_9 = *(undefined1 *)(aiStack_48[0] + 0x24);
    uVar2 = *(undefined4 *)(aiStack_48[0] + 0x20);
  }
  else {
    if (param_8 != (int *)0x0) {
      if (!(*(int *)(aiStack_48[0] + 0x30) == 0 && *(int *)(aiStack_48[0] + 0x34) == 0)) {
        sub_main_00203AA0(&uStack_b8);
        iVar4 = *(int *)(aiStack_48[0] + 0x30) - uStack_b8;
      }
      else {
        iVar4 = 100;
      }
      *param_8 = iVar4;
    }
    uVar2 = 0;
  }
  *param_1 = uVar2;
  return;
}

