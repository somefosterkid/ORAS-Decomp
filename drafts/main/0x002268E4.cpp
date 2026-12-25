//! 0x002268E4 sub_main_002268E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern u8 data_006124E0[];
extern "C" void sub_main_00178848(...);
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(...);
extern "C" void sub_main_0054FF40(...);
extern "C" void sub_main_0055C3A4(...);
extern "C" void sub_main_002268E4(s32 unused, u8 *param_1)
{
  u8 *param_1_c = param_1;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  s8 auStack_30 [4];
  s8 auStack_2c [8];
  
  sub_main_0017E9BC(param_1_c + 0x4c);
  sub_main_00178848(&uStack_40);
  iVar1 = ((int)data_006124E0);
  iVar4 = *(int *)(*(int *)(param_1_c + 0x18) + 8);
  while (iVar4 != *(int *)(param_1_c + 0x18)) {
    iVar3 = iStack_3c - (*(int *)(iVar4 + 0x54) + (uint)(uStack_40 < *(uint *)(iVar4 + 0x50)));
    bVar5 = *(uint *)(iVar1 + 0x110) < uStack_40 - *(uint *)(iVar4 + 0x50);
    iVar2 = *(int *)(iVar4 + 0xc);
    if ((int)-(iVar3 + (uint)bVar5) < 0 == (SBORROW4(0,iVar3) != SBORROW4(-iVar3,(uint)bVar5))) {
      if (iVar2 == 0) {
        iVar2 = *(int *)(iVar4 + 4);
        if (iVar4 == *(int *)(iVar2 + 0xc)) {
          do {
            iVar4 = iVar2;
            iVar2 = *(int *)(iVar4 + 4);
          } while (iVar4 == *(int *)(iVar2 + 0xc));
        }
        if (*(int *)(iVar4 + 0xc) != iVar2) {
          iVar4 = iVar2;
        }
      }
      else {
        do {
          iVar4 = iVar2;
          iVar2 = *(int *)(iVar4 + 8);
        } while (*(int *)(iVar4 + 8) != 0);
      }
    }
    else {
      if (iVar2 != 0) {
        do {
          iVar3 = iVar2;
          iVar2 = *(int *)(iVar3 + 8);
        } while (*(int *)(iVar3 + 8) != 0);
      } else {
        iVar2 = *(int *)(iVar4 + 4);
        iVar3 = iVar4;
        if (iVar4 == *(int *)(iVar2 + 0xc)) {
          do {
            iVar3 = iVar2;
            iVar2 = *(int *)(iVar3 + 4);
          } while (iVar3 == *(int *)(iVar2 + 0xc));
        }
        if (*(int *)(iVar3 + 0xc) != iVar2) {
          iVar3 = iVar2;
        }
      }
      iStack_38 = iVar4;
      sub_main_0055C3A4(auStack_30,param_1_c + 8,&iStack_38);
      iVar4 = iVar3;
    }
  }
  iVar4 = *(int *)(*(int *)(param_1_c + 0x34) + 8);
  while (iVar4 != *(int *)(param_1_c + 0x34)) {
    iVar3 = iStack_3c - (*(int *)(iVar4 + 0x34) + (uint)(uStack_40 < *(uint *)(iVar4 + 0x30)));
    bVar5 = *(uint *)(iVar1 + 0x110) < uStack_40 - *(uint *)(iVar4 + 0x30);
    iVar2 = *(int *)(iVar4 + 0xc);
    if ((int)-(iVar3 + (uint)bVar5) < 0 == (SBORROW4(0,iVar3) != SBORROW4(-iVar3,(uint)bVar5))) {
      if (iVar2 == 0) {
        iVar2 = *(int *)(iVar4 + 4);
        if (iVar4 == *(int *)(iVar2 + 0xc)) {
          do {
            iVar4 = iVar2;
            iVar2 = *(int *)(iVar4 + 4);
          } while (iVar4 == *(int *)(iVar2 + 0xc));
        }
        if (*(int *)(iVar4 + 0xc) != iVar2) {
          iVar4 = iVar2;
        }
      }
      else {
        do {
          iVar4 = iVar2;
          iVar2 = *(int *)(iVar4 + 8);
        } while (*(int *)(iVar4 + 8) != 0);
      }
    }
    else {
      if (iVar2 == 0) {
        iVar2 = *(int *)(iVar4 + 4);
        iVar3 = iVar4;
        if (iVar4 == *(int *)(iVar2 + 0xc)) {
          do {
            iVar3 = iVar2;
            iVar2 = *(int *)(iVar3 + 4);
          } while (iVar3 == *(int *)(iVar2 + 0xc));
        }
        if (*(int *)(iVar3 + 0xc) != iVar2) {
          iVar3 = iVar2;
        }
      }
      else {
        do {
          iVar3 = iVar2;
          iVar2 = *(int *)(iVar3 + 8);
        } while (*(int *)(iVar3 + 8) != 0);
      }
      iStack_34 = iVar4;
      sub_main_0054FF40(auStack_2c,param_1_c + 0x24,&iStack_34);
      iVar4 = iVar3;
    }
  }
  sub_main_0017EA10(param_1_c + 0x4c);
  return;
}

