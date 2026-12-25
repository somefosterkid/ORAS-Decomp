//@flags: O1
//! 0x00172174 sub_main_00172174
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017DA6C(char * *);
extern "C" uint sub_main_00172174(u8 *param_1,undefined4 param_2)
{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  bool bVar5;
  char *pcStack_34;
  char *pcStack_30;
  uint uStack_28;
  undefined4 uStack_24;
  
  uVar4 = *(uint *)(param_1 + 0x58);
  *(uint *)(param_1 + 0x58) = uVar4 + 1;
  if (uVar4 + 1 == 0) {
    *(undefined4 *)(param_1 + 0x58) = 1;
  }
  uStack_24 = 0;
  pcVar3 = *(char **)(param_1 + 0x30);
  bVar5 = true;
  pcVar1 = pcVar3;
  pcVar2 = *(char **)(pcVar3 + 4);
  while (pcVar2 != (char *)0x0) {
    bVar5 = uVar4 < *(uint *)(pcVar2 + 0x10);
    pcVar1 = pcVar2;
    if (bVar5) {
      pcVar2 = *(char **)(pcVar2 + 8);
    }
    else {
      pcVar2 = *(char **)(pcVar2 + 0xc);
    }
  }
  if (*(char *)(param_1 + 0x38) == '\0') {
    pcStack_30 = pcVar1;
    if (bVar5) {
      if (pcVar1 == *(char **)(pcVar3 + 8)) goto LAB_0017230c;
      if ((*pcVar1 == '\0') && (*(char **)(*(int *)(pcVar1 + 4) + 4) == pcVar1)) {
        pcStack_30 = *(char **)(pcVar1 + 0xc);
      }
      else {
        pcStack_30 = *(char **)(pcVar1 + 8);
        if (pcStack_30 == (char *)0x0) {
          pcStack_30 = *(char **)(pcVar1 + 4);
          pcVar2 = pcStack_30;
          if (pcVar1 == *(char **)(pcStack_30 + 8)) {
            do {
              pcStack_30 = *(char **)(pcVar2 + 4);
              bVar5 = pcVar2 == *(char **)(pcStack_30 + 8);
              pcVar2 = pcStack_30;
            } while (bVar5);
          }
        }
        else {
          for (pcVar1 = *(char **)(pcStack_30 + 0xc); pcVar1 != (char *)0x0;
              pcVar1 = *(char **)(pcVar1 + 0xc)) {
            pcStack_30 = pcVar1;
          }
        }
      }
    }
    if (uVar4 <= *(uint *)(pcStack_30 + 0x10)) goto LAB_00172334;
  }
LAB_0017230c:
  uStack_28 = uVar4;
  sub_main_0017DA6C(&pcStack_34);
  pcStack_30 = pcStack_34;
LAB_00172334:
  *(undefined4 *)(pcStack_30 + 0x14) = param_2;
  return uVar4;
}

