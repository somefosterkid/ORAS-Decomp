//! 0x00204958 sub_main_00204958
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E7D8(u8 *);
extern "C" undefined4 *sub_main_0018627C(void* obj);
extern "C" int sub_main_0018BEE4(undefined1 *, int);
extern "C" int sub_main_00191134(...);
extern "C" void sub_main_005552E0(char * *, u8 *, int, char *, int);
extern "C" int sub_main_0056E198(u8 *, int);
extern undefined4 data_00204B30[];
extern int data_00204B34;
extern "C" void sub_main_00204958(undefined4 *param_1,u8 *param_2,undefined4 param_3,undefined4 param_4)
{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  char *pcStack_4c;
  char *pcStack_48;
  undefined1 uStack_44;
  undefined1 auStack_40 [12];
  undefined4 *puStack_34;
  int iStack_30; u8 *iStack_30_p;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  puStack_34 = param_1;
  iStack_30_p = param_2;
  uStack_2c = param_3;
  uStack_28 = param_4;
  if (*(char *)(param_2 + 100) == '\0') {
    sub_main_0017E7D8(param_2);
  }
  sub_main_0056E198(param_2 + 0x28,param_3);
  iVar2 = sub_main_0018BEE4(auStack_40,param_3);
  *(undefined4 *)(iVar2 + 8) = 0;
  iVar3 = 1;
  pcVar1 = *(char **)(param_2 + 0x1c);
  pcVar4 = *(char **)(*(char **)(param_2 + 0x1c) + 4);
  while (pcVar4 != (char *)0x0) {
    iVar3 = sub_main_00191134(iVar2,pcVar4 + 0x10);
    pcVar1 = pcVar4;
    if (iVar3 == 0) {
      pcVar4 = *(char **)(pcVar4 + 0xc);
    }
    else {
      pcVar4 = *(char **)(pcVar4 + 8);
    }
  }
  if (*(char *)(param_2 + 0x24) == '\0') {
    pcVar4 = pcVar1;
    if (iVar3 != 0) {
      if (pcVar1 == *(char **)(*(int *)(param_2 + 0x1c) + 8)) {
        sub_main_005552E0(&pcStack_4c,param_2 + 0xc,0,pcVar1,iVar2);
        pcStack_48 = pcStack_4c;
        uStack_44 = 1;
        goto LAB_00204908;
      }
      if ((*pcVar1 == '\0') && (*(char **)(*(int *)(pcVar1 + 4) + 4) == pcVar1)) {
        pcVar4 = *(char **)(pcVar1 + 0xc);
      }
      else {
        pcVar4 = *(char **)(pcVar1 + 8);
        if (pcVar4 == (char *)0x0) {
          pcVar4 = *(char **)(pcVar1 + 4);
          pcVar5 = pcVar4;
          if (pcVar1 == *(char **)(pcVar4 + 8)) {
            do {
              pcVar4 = *(char **)(pcVar5 + 4);
              bVar6 = pcVar5 == *(char **)(pcVar4 + 8);
              pcVar5 = pcVar4;
            } while (bVar6);
          }
        }
        else {
          for (pcVar5 = *(char **)(pcVar4 + 0xc); pcVar5 != (char *)0x0;
              pcVar5 = *(char **)(pcVar5 + 0xc)) {
            pcVar4 = pcVar5;
          }
        }
      }
    }
    iVar3 = sub_main_00191134(pcVar4 + 0x10,iVar2);
    if (iVar3 == 0) {
      uStack_44 = 0;
      pcStack_48 = pcVar4;
      goto LAB_00204908;
    }
  }
  sub_main_005552E0(&pcStack_4c,param_2 + 0xc,0,pcVar1,iVar2);
  pcStack_48 = pcStack_4c;
  uStack_44 = 1;
LAB_00204908:
  pcVar1 = pcStack_48;
  sub_main_0018627C(auStack_40);
  *(undefined4 *)(pcVar1 + 0x18) = uStack_28;
  *(undefined1 *)(param_2 + 0x65) = 0;
  *(undefined4 * *)puStack_34 = data_00204B30;
  puStack_34[1] = data_00204B34;
  puStack_34[2] = 0x6f;
  return;
}

