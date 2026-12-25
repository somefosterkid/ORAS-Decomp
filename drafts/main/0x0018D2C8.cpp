//! 0x0018D2C8 sub_main_0018D2C8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_00184910(int param_1);
extern "C" int sub_main_0018E160(...);
extern "C" int * sub_main_0018E2F0(...);
extern "C" void sub_main_0018FBEC(...);
extern "C" char * sub_main_0018D2C8(u8 *param_1,undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  char *pcStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [28];
  char *pcStack_28;
  undefined1 uStack_24;
  
  puStack_60 = (undefined4 *)0x0;
  uStack_5c = 0;
  iStack_58 = 0;
  iStack_54 = 0;
  iStack_50 = 0;
  uStack_4c = 0;
  puVar1 = (undefined4 *)sub_main_00184910(0xc);
  uVar2 = sub_main_00184910(0x18);
  ((undefined4 * *)puVar1)[2] = uVar2;
  *(undefined4 * *)puVar1 = puStack_60;
  puVar1[1] = 1;
  iStack_50 = puVar1[2];
  iStack_58 = iStack_50 + 0x18;
  *(int *)iStack_50 = iStack_50;
  *(int *)(iStack_50 + 4) = iStack_50;
  uStack_48 = *param_2;
  puStack_60 = puVar1;
  iStack_54 = iStack_58;
  iVar3 = sub_main_0018E160(auStack_44,&puStack_60);
  pcVar5 = *(char **)(param_1 + 0x10);
  bVar7 = true;
  pcVar6 = pcVar5;
  if (*(char **)(pcVar5 + 4) != (char *)0x0) {
    pcVar4 = *(char **)(pcVar5 + 4);
    do {
      pcVar6 = pcVar4;
      bVar7 = *(uint *)(iVar3 + -4) < *(uint *)(pcVar6 + 0x10);
      if (bVar7) {
        pcVar4 = *(char **)(pcVar6 + 8);
      }
      else {
        pcVar4 = *(char **)(pcVar6 + 0xc);
      }
    } while (pcVar4 != (char *)0x0);
  }
  if (*(char *)(param_1 + 0x18) == '\0') {
    pcStack_28 = pcVar6;
    if (bVar7) {
      if (pcVar6 == *(char **)(pcVar5 + 8)) goto LAB_0018d4d8;
      if ((*pcVar6 == '\0') && (*(char **)(*(int *)(pcVar6 + 4) + 4) == pcVar6)) {
        pcStack_28 = *(char **)(pcVar6 + 0xc);
      }
      else {
        pcStack_28 = *(char **)(pcVar6 + 8);
        if (pcStack_28 == (char *)0x0) {
          pcStack_28 = *(char **)(pcVar6 + 4);
          pcVar5 = pcStack_28;
          if (pcVar6 == *(char **)(pcStack_28 + 8)) {
            do {
              pcStack_28 = *(char **)(pcVar5 + 4);
              bVar7 = pcVar5 == *(char **)(pcStack_28 + 8);
              pcVar5 = pcStack_28;
            } while (bVar7);
          }
        }
        else {
          for (pcVar6 = *(char **)(pcStack_28 + 0xc); pcVar6 != (char *)0x0;
              pcVar6 = *(char **)(pcVar6 + 0xc)) {
            pcStack_28 = pcVar6;
          }
        }
      }
    }
    if (*(uint *)(iVar3 + -4) <= *(uint *)(pcStack_28 + 0x10)) {
      uStack_24 = 0;
      goto LAB_0018d4f0;
    }
  }
LAB_0018d4d8:
  sub_main_0018FBEC(&pcStack_64);
  pcStack_28 = pcStack_64;
  uStack_24 = 1;
LAB_0018d4f0:
  pcVar6 = pcStack_28;
  sub_main_0018E2F0(auStack_44);
  sub_main_0018E2F0(&puStack_60);
  return pcVar6 + 0x14;
}

