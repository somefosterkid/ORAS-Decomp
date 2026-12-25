//! 0x0056E024 sub_main_0056E024
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00191134(int, Unk_main_vtable_005DAC48 *);
extern "C" void sub_main_0055465C(undefined4 *, u8 *, int, char *, Unk_main_vtable_005DAC48 *);
extern "C" void sub_main_0056E024(undefined4 *param_1,u8 *param_2,Unk_main_vtable_005DAC48 *param_3)
{
  u8 *param_2_c = param_2;
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  undefined4 uStack_24;
  
  uVar2 = 1;
  { u8 *sb0 = param_2_c + 0x10; pcVar1 = *(char **)(sb0 + 0x0);
  pcVar3 = *(char **)(*(char **)(sb0 + 0x0) + 4);
  while (pcVar3 != (char *)0x0) {
    uVar2 = sub_main_00191134((int)param_3,(Unk_main_vtable_005DAC48 *)(pcVar3 + 0x10));
    pcVar1 = pcVar3;
    if (uVar2 == 0) {
      pcVar3 = *(char **)(pcVar3 + 0xc);
    }
    else {
      pcVar3 = *(char **)(pcVar3 + 8);
    }
  }
  if (*(char *)(sb0 + 0x8) == '\0') {
    pcVar3 = pcVar1;
    if (uVar2 != 0) {
      if (pcVar1 == *(char **)(*(int *)(sb0 + 0x0) + 8)) {
        sub_main_0055465C(&uStack_24,param_2_c,0,pcVar1,param_3);
        *param_1 = uStack_24;
        *(undefined1 *)(param_1 + 1) = 1;
        return;
      }
      if ((*pcVar1 == '\0') && (*(char **)(*(int *)(pcVar1 + 4) + 4) == pcVar1)) {
        pcVar3 = *(char **)(pcVar1 + 0xc);
      }
      else {
        pcVar3 = *(char **)(pcVar1 + 8);
        if (pcVar3 == (char *)0x0) {
          pcVar3 = *(char **)(pcVar1 + 4);
          pcVar4 = pcVar3;
          if (pcVar1 == *(char **)(pcVar3 + 8)) {
            do {
              pcVar3 = *(char **)(pcVar4 + 4);
              bVar5 = pcVar4 == *(char **)(pcVar3 + 8);
              pcVar4 = pcVar3;
            } while (bVar5);
          }
        }
        else {
          for (pcVar4 = *(char **)(pcVar3 + 0xc); pcVar4 != (char *)0x0;
              pcVar4 = *(char **)(pcVar4 + 0xc)) {
            pcVar3 = pcVar4;
          }
        }
      }
    }
    uVar2 = sub_main_00191134((int)(pcVar3 + 0x10),param_3);
    if (uVar2 == 0) {
      *(char * *)param_1 = pcVar3;
      *(undefined1 *)(param_1 + 1) = 0;
      return;
    }
  } }
  sub_main_0055465C(&uStack_24,param_2_c,0,pcVar1,param_3);
  *param_1 = uStack_24;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}

