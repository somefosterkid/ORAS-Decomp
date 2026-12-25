//! 0x002282EC sub_main_002282EC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_005641A8(...);
extern "C" void sub_main_002282EC(u8 *param_1,uint param_2,undefined4 param_3)
{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  char *pcStack_3c;
  char *pcStack_38;
  uint uStack_30;
  undefined4 uStack_2c;
  u8 *iStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  
  uStack_2c = 0;
  bVar4 = true;
  pcVar3 = *(char **)(param_1 + 0x14);
  pcVar1 = pcVar3;
  pcVar2 = *(char **)(pcVar3 + 4);
  while (pcVar2 != (char *)0x0) {
    bVar4 = param_2 < *(uint *)(pcVar2 + 0x10);
    pcVar1 = pcVar2;
    if (bVar4) {
      pcVar2 = *(char **)(pcVar2 + 8);
    }
    else {
      pcVar2 = *(char **)(pcVar2 + 0xc);
    }
  }
  if (*(char *)(param_1 + 0x1c) == '\0') {
    pcStack_38 = pcVar1;
    if (bVar4) {
      if (pcVar1 == *(char **)(pcVar3 + 8)) goto LAB_00228210;
      if ((*pcVar1 == '\0') && (*(char **)(*(int *)(pcVar1 + 4) + 4) == pcVar1)) {
        pcStack_38 = *(char **)(pcVar1 + 0xc);
      }
      else {
        pcStack_38 = *(char **)(pcVar1 + 8);
        if (pcStack_38 == (char *)0x0) {
          pcStack_38 = *(char **)(pcVar1 + 4);
          pcVar2 = pcStack_38;
          if (pcVar1 == *(char **)(pcStack_38 + 8)) {
            do {
              pcStack_38 = *(char **)(pcVar2 + 4);
              bVar4 = pcVar2 == *(char **)(pcStack_38 + 8);
              pcVar2 = pcStack_38;
            } while (bVar4);
          }
        }
        else {
          for (pcVar1 = *(char **)(pcStack_38 + 0xc); pcVar1 != (char *)0x0;
              pcVar1 = *(char **)(pcVar1 + 0xc)) {
            pcStack_38 = pcVar1;
          }
        }
      }
    }
    if (param_2 <= *(uint *)(pcStack_38 + 0x10)) goto LAB_00228238;
  }
LAB_00228210:
  uStack_30 = param_2;
  iStack_24 = param_1;
  uStack_20 = param_2;
  uStack_1c = param_3;
  sub_main_005641A8(&pcStack_3c);
  pcStack_38 = pcStack_3c;
LAB_00228238:
  *(undefined4 *)(pcStack_38 + 0x14) = param_3;
  return;
}

