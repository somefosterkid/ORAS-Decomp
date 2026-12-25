//@flags: fpregO2
//! 0x002A49E4 sub_main_002A49E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern undefined4 data_005D5A18[];
extern "C" undefined4 * sub_main_0018490C(u32 size);
extern "C" void sub_main_0055F6A8(char * *);
extern "C" void sub_main_002A49E4(u8 *param_1,uint param_2)
{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  char *pcStack_3c;
  char *pcStack_38;
  undefined1 uStack_30;
  undefined4 uStack_2c;
  u8 *iStack_24;
  uint uStack_20;
  
  iVar5 = *(int *)(param_1 + 0x20);
  uStack_20 = (uint)(((u32)uStack_20 & ~(0xFFU << 0)) | (((u32)((undefined1)param_2) & 0xFFU) << 0));
  uVar2 = (undefined1)uStack_20;
  iVar1 = iVar5;
  iVar3 = *(int *)(iVar5 + 4);
  while (iVar3 != 0) {
    if (!((uint)*(byte *)(iVar3 + 0x10) < (param_2 & 0xff))) {
      iVar1 = iVar3;
      iVar3 = *(int *)(iVar3 + 8);
    }
    else {
      iVar3 = *(int *)(iVar3 + 0xc);
    }
  }
  if ((iVar1 != iVar5) && ((uint)*(byte *)(iVar1 + 0x10) <= (param_2 & 0xff))) {
    iVar5 = iVar1;
  }
  if (iVar5 != *(int *)(param_1 + 0x20)) {
    return;
  }
  iStack_24 = param_1;
  uStack_20 = param_2;
  if (!((puVar4 = (undefined4 *)sub_main_0018490C(0x24)) == (undefined4 *)0x0)) {
    *(undefined4 * *)puVar4 = data_005D5A18;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[8] = 0;
    puVar4[7] = 0;
  }
  else {
    puVar4 = (undefined4 *)0x0;
  }
  uStack_30 = uVar2;
  uStack_2c = 0;
  pcVar7 = *(char **)(param_1 + 0x20);
  bVar9 = true;
  pcVar8 = pcVar7;
  if (*(char **)(pcVar7 + 4) != (char *)0x0) {
    pcVar6 = *(char **)(pcVar7 + 4);
    do {
      pcVar8 = pcVar6;
      bVar9 = (param_2 & 0xff) < (uint)(byte)pcVar8[0x10];
      if (!(bVar9)) {
        pcVar6 = *(char **)(pcVar8 + 0xc);
      }
      else {
        pcVar6 = *(char **)(pcVar8 + 8);
      }
    } while (pcVar6 != (char *)0x0);
  }
  if (*(char *)(param_1 + 0x28) == '\0') {
    pcStack_38 = pcVar8;
    if (bVar9) {
      if (pcVar8 == *(char **)(pcVar7 + 8)) goto LAB_002a49a0;
      if ((*pcVar8 == '\0') && (*(char **)(*(int *)(pcVar8 + 4) + 4) == pcVar8)) {
        pcStack_38 = *(char **)(pcVar8 + 0xc);
      }
      else {
        pcStack_38 = *(char **)(pcVar8 + 8);
        if (!(pcStack_38 == (char *)0x0)) {
          for (pcVar8 = *(char **)(pcStack_38 + 0xc); pcVar8 != (char *)0x0;
              pcVar8 = *(char **)(pcVar8 + 0xc)) {
            pcStack_38 = pcVar8;
          }
        }
        else {
          pcStack_38 = *(char **)(pcVar8 + 4);
          pcVar7 = pcStack_38;
          if (pcVar8 == *(char **)(pcStack_38 + 8)) {
            do {
              pcStack_38 = *(char **)(pcVar7 + 4);
              bVar9 = pcVar7 == *(char **)(pcStack_38 + 8);
              pcVar7 = pcStack_38;
            } while (bVar9);
          }
        }
      }
    }
    if ((param_2 & 0xff) <= (uint)(byte)pcStack_38[0x10]) goto LAB_002a49b8;
  }
LAB_002a49a0:
  sub_main_0055F6A8(&pcStack_3c);
  pcStack_38 = pcStack_3c;
LAB_002a49b8:
  *(undefined4 **)(pcStack_38 + 0x14) = puVar4;
  return;
}

