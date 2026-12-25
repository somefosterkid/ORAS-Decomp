//@flags: O1
//! 0x0018D494 sub_main_0018D494
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017DDE8(...);
extern "C" char * sub_main_0018D494(u8 *param_1,uint *param_2)
{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  char *pcStack_2c;
  char *pcStack_28;
  uint uStack_20;
  undefined4 uStack_1c;
  
  uStack_20 = *param_2;
  uStack_1c = 0;
  pcVar2 = *(char **)(param_1 + 0x10);
  bVar4 = true;
  pcVar1 = pcVar2;
  pcVar3 = *(char **)(pcVar2 + 4);
  while (pcVar3 != (char *)0x0) {
    bVar4 = uStack_20 < *(uint *)(pcVar3 + 0x10);
    pcVar1 = pcVar3;
    if (bVar4) {
      pcVar3 = *(char **)(pcVar3 + 8);
    }
    else {
      pcVar3 = *(char **)(pcVar3 + 0xc);
    }
  }
  if (*(char *)(param_1 + 0x18) == '\0') {
    pcStack_28 = pcVar1;
    if (bVar4) {
      if (pcVar1 == *(char **)(pcVar2 + 8)) goto LAB_0018d624;
      if ((*pcVar1 == '\0') && (*(char **)(*(int *)(pcVar1 + 4) + 4) == pcVar1)) {
        pcStack_28 = *(char **)(pcVar1 + 0xc);
      }
      else {
        pcStack_28 = *(char **)(pcVar1 + 8);
        if (!(pcStack_28 == (char *)0x0)) {
          for (pcVar1 = *(char **)(pcStack_28 + 0xc); pcVar1 != (char *)0x0;
              pcVar1 = *(char **)(pcVar1 + 0xc)) {
            pcStack_28 = pcVar1;
          }
        }
        else {
          pcStack_28 = *(char **)(pcVar1 + 4);
          pcVar3 = pcStack_28;
          if (pcVar1 == *(char **)(pcStack_28 + 8)) {
            do {
              pcStack_28 = *(char **)(pcVar3 + 4);
              bVar4 = pcVar3 == *(char **)(pcStack_28 + 8);
              pcVar3 = pcStack_28;
            } while (bVar4);
          }
        }
      }
    }
    if (uStack_20 <= *(uint *)(pcStack_28 + 0x10)) goto LAB_0018d64c;
  }
LAB_0018d624:
  sub_main_0017DDE8(&pcStack_2c);
  pcStack_28 = pcStack_2c;
LAB_0018d64c:
  return pcStack_28 + 0x14;
}

