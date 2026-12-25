//! 0x005589C8 sub_main_005589C8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00558B30(...);
extern "C" void sub_main_005589C8(s32 unused1, s32 unused, undefined4 *param_1, u8 *param_2, uint *param_3)
{
  uint *param_3_c = param_3;
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  undefined4 auStack_1c [2];
  
  pcVar2 = *(char **)(param_2 + 0x10);
  bVar4 = true;
  pcVar3 = pcVar2;
  if (*(char **)(pcVar2 + 4) != (char *)0x0) {
    pcVar1 = *(char **)(pcVar2 + 4);
    do {
      pcVar3 = pcVar1;
      bVar4 = *param_3_c < *(uint *)(pcVar3 + 0x10);
      if (bVar4) {
        pcVar1 = *(char **)(pcVar3 + 8);
      }
      else {
        pcVar1 = *(char **)(pcVar3 + 0xc);
      }
    } while (pcVar1 != (char *)0x0);
  }
  if (*(char *)(param_2 + 0x18) == '\0') {
    pcVar1 = pcVar3;
    if (bVar4) {
      if (pcVar3 == *(char **)(pcVar2 + 8)) { sub_main_00558B30(auStack_1c); *param_1 = auStack_1c[0]; *(undefined1 *)(param_1 + 1) = 1; return; }
      if ((*pcVar3 == '\0') && (*(char **)(*(int *)(pcVar3 + 4) + 4) == pcVar3)) {
        pcVar1 = *(char **)(pcVar3 + 0xc);
      }
      else {
        if ((pcVar1 = *(char **)(pcVar3 + 8)) == (char *)0x0) {
          pcVar1 = *(char **)(pcVar3 + 4);
          pcVar2 = pcVar1;
          if (pcVar3 == *(char **)(pcVar1 + 8)) {
            do {
              pcVar1 = *(char **)(pcVar2 + 4);
              bVar4 = pcVar2 == *(char **)(pcVar1 + 8);
              pcVar2 = pcVar1;
            } while (bVar4);
          }
        }
        else {
          for (pcVar3 = *(char **)(pcVar1 + 0xc); pcVar3 != (char *)0x0;
              pcVar3 = *(char **)(pcVar3 + 0xc)) {
            pcVar1 = pcVar3;
          }
        }
      }
    }
    if (*param_3_c <= *(uint *)(pcVar1 + 0x10)) {
      *(char * *)param_1 = pcVar1;
      *(undefined1 *)(param_1 + 1) = 0;
      return;
    }
  }
  sub_main_00558B30(auStack_1c);
  *param_1 = auStack_1c[0];
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}

