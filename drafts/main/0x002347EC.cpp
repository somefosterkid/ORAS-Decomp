//! 0x002347EC sub_main_002347EC
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0018BCBC(...);
extern "C" int sub_main_002A1BCC(...);
extern "C" void sub_main_0055749C(...);
extern "C" int * sub_main_0056E45C(...);
extern "C" int sub_main_0056E52C(...);
extern "C" void sub_main_002347EC(u8 *param_1,undefined4 *param_2,int param_3)
{
  u8 *param_1_c = param_1;
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  char *pcStack_64;
  undefined4 uStack_60 [7];
  undefined1 auStack_44 [40];
  char *pcStack_28;
  
  uStack_60[0] = 0;
  uStack_60[1] = 0;
  uStack_60[2] = 0;
  uStack_60[3] = 0;
  uStack_60[4] = 0;
  uStack_60[5] = 0;
  sub_main_0018BCBC(uStack_60);
  uStack_60[6] = *param_2;
  iVar1 = sub_main_002A1BCC(auStack_44,uStack_60);
  pcVar3 = *(char **)(param_1_c + 0x30);
  bVar5 = true;
  pcVar4 = pcVar3;
  if (*(char **)(pcVar3 + 4) != (char *)0x0) {
    pcVar2 = *(char **)(pcVar3 + 4);
    do {
      pcVar4 = pcVar2;
      bVar5 = *(uint *)(iVar1 + -4) < *(uint *)(pcVar4 + 0x10);
      if (bVar5) {
        pcVar2 = *(char **)(pcVar4 + 8);
      }
      else {
        pcVar2 = *(char **)(pcVar4 + 0xc);
      }
    } while (pcVar2 != (char *)0x0);
  }
  if (*(char *)(param_1_c + 0x38) == '\0') {
    pcStack_28 = pcVar4;
    if (bVar5) {
      if (pcVar4 == *(char **)(pcVar3 + 8)) goto LAB_00234750;
      if ((*pcVar4 == '\0') && (*(char **)(*(int *)(pcVar4 + 4) + 4) == pcVar4)) {
        pcStack_28 = *(char **)(pcVar4 + 0xc);
      }
      else {
        pcStack_28 = *(char **)(pcVar4 + 8);
        if (pcStack_28 == (char *)0x0) {
          pcStack_28 = *(char **)(pcVar4 + 4);
          pcVar3 = pcStack_28;
          if (pcVar4 == *(char **)(pcStack_28 + 8)) {
            do {
              pcStack_28 = *(char **)(pcVar3 + 4);
              bVar5 = pcVar3 == *(char **)(pcStack_28 + 8);
              pcVar3 = pcStack_28;
            } while (bVar5);
          }
        }
        else {
          for (pcVar4 = *(char **)(pcStack_28 + 0xc); pcVar4 != (char *)0x0;
              pcVar4 = *(char **)(pcVar4 + 0xc)) {
            pcStack_28 = pcVar4;
          }
        }
      }
    }
    if (*(uint *)(iVar1 + -4) <= *(uint *)(pcStack_28 + 0x10)) {
      auStack_44[32] = 0;
      goto LAB_00234768;
    }
  }
LAB_00234750:
  sub_main_0055749C(&pcStack_64);
  pcStack_28 = pcStack_64;
  auStack_44[32] = 1;
LAB_00234768:
  pcVar4 = pcStack_28;
  sub_main_0056E45C(auStack_44);
  sub_main_0056E45C(uStack_60);
  sub_main_0056E52C((Unk_main_vtable_005D66D0 *)(pcVar4 + 0x14),param_3);
  return;
}

