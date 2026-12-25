//@flags: fpreg
//! 0x00295B18 sub_main_00295B18
#include "types.h"
extern "C" void *__aeabi_vec_dtor(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern "C" undefined4 sub_main_001797F0(...);
extern "C" int sub_main_00179A88(...);
extern "C" void sub_main_00228CFC(...);
extern "C" void sub_main_00295B18(u8 *param_1,u8 *param_2)
{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_38 [36];
  
  if (**(int **)(param_2 + 0x60) == 0) {
    sub_main_0010018C(auStack_38,((int)0xE59F2014),0xc,1);
    sub_main_00228CFC(param_1,auStack_38);
  }
  else {
    sub_main_00228CFC(param_1);
  }
  iVar6 = *(int *)(*(int *)(param_2 + 0x60) + 4);
  if (iVar6 != 0) {
    iVar2 = *(int *)(param_1 + 8);
    iVar4 = *(int *)(param_1 + 0xc);
    if ((s32)3 < (s32)((uint)(*(int *)(iVar2 + 0x10) - iVar4))) {
      puVar3 = (uint *)(*(int *)(iVar2 + 0x18) + *(int *)(iVar2 + 0xc) + iVar4);
      uVar5 = *puVar3;
      bVar1 = *(byte *)((int)puVar3 + 3);
      *(int *)(param_1 + 0xc) = iVar4 + 4;
      uVar5 = uVar5 & 0xffffff | (uint)bVar1 << 0x18;
      if (uVar5 <= (uint)(*(int *)(*(int *)(param_1 + 8) + 0x10) - (iVar4 + 4))) {
        iVar2 = sub_main_00179A88(param_1);
        sub_main_001797F0(iVar6,*(int *)(iVar2 + 0x18) + *(int *)(iVar2 + 0xc) +
                                *(int *)(param_1 + 0xc),uVar5,0xffffffff);
        uVar5 = *(int *)(param_1 + 0xc) + uVar5;
        if (uVar5 <= *(uint *)(*(int *)(param_1 + 8) + 0x10)) {
          *(uint *)(param_1 + 0xc) = uVar5;
        }
        return;
      }
    }
    *(undefined1 *)(param_1 + 4) = 1;
    return;
  }
  sub_main_0010018C(auStack_38,((int)0xE92D4010),0x20,1);
  iVar6 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 0xc);
  if (3 < (uint)(*(int *)(iVar6 + 0x10) - iVar2)) {
    puVar3 = (uint *)(*(int *)(iVar6 + 0x18) + *(int *)(iVar6 + 0xc) + iVar2);
    uVar5 = *puVar3;
    bVar1 = *(byte *)((int)puVar3 + 3);
    *(int *)(param_1 + 0xc) = iVar2 + 4;
    uVar5 = uVar5 & 0xffffff | (uint)bVar1 << 0x18;
    if (uVar5 <= (uint)(*(int *)(*(int *)(param_1 + 8) + 0x10) - (iVar2 + 4))) {
      iVar6 = sub_main_00179A88(param_1);
      sub_main_001797F0(auStack_38,
                        *(int *)(iVar6 + 0x18) + *(int *)(iVar6 + 0xc) + *(int *)(param_1 + 0xc),
                        uVar5,0xffffffff);
      uVar5 = *(int *)(param_1 + 0xc) + uVar5;
      if (uVar5 <= *(uint *)(*(int *)(param_1 + 8) + 0x10)) {
        *(uint *)(param_1 + 0xc) = uVar5;
      }
      goto LAB_00295af0;
    }
  }
  *(undefined1 *)(param_1 + 4) = 1;
LAB_00295af0:
  __aeabi_vec_dtor(auStack_38,((int)0xE92D4010),0x20,1);
  return;
}

