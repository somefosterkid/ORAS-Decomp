//! 0x00263F4C sub_main_00263F4C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00170C48(undefined4 *);
extern "C" int sub_main_00173254(void);
extern "C" undefined4 sub_main_001797F0(...);
extern "C" void sub_main_0017E7D8(int *);
extern "C" int sub_main_00184910(u32 size);
extern "C" undefined4 sub_main_00203784(undefined4 *, int);
extern undefined4 data_0026405C;
extern "C" void sub_main_00263F4C(u8 *param_1,undefined1 param_2,int *param_3,undefined4 param_4,uint param_5)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  code *pcVar5;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [4];
  int aiStack_2c [5];
  
  uStack_40 = data_0026405C;
  iVar1 = sub_main_00184910(0x20);
  iStack_38 = 0;
  if (iVar1 != 0) {
    iStack_38 = sub_main_00173254();
  }
  uStack_3c = 0;
  uStack_34 = 0;
  auStack_30[0] = param_2;
  sub_main_001797F0(iStack_38,auStack_30,1,0xffffffff);
  sub_main_001797F0(iStack_38,param_1 + 0x14,4,0xffffffff);
  sub_main_00203784(&uStack_40,param_4);
  piVar2 = *(int **)(param_1 + 0x18);
  if (piVar2 == (int *)0x0) {
    piVar4 = *(int **)(param_1 + 0x10);
    if ((char)param_3[0x19] == '\0') {
      sub_main_0017E7D8(param_3);
    }
    param_5 = (uint)*(byte *)(piVar4 + 3);
    iVar1 = param_3[1];
    uVar3 = (uint)*(byte *)(piVar4 + 1);
    piVar2 = aiStack_2c;
    pcVar5 = *(code **)(*piVar4 + 0x18);
  }
  else {
    uVar3 = *(uint *)(iStack_38 + 0x10);
    pcVar5 = *(code **)(*piVar2 + 0xc);
    iVar1 = *(int *)(iStack_38 + 0xc) + *(int *)(iStack_38 + 0x18);
    piVar4 = param_3;
  }
  (*pcVar5)(piVar2,piVar4,iVar1,uVar3,param_5);
  sub_main_00170C48(&uStack_40);
  return;
}

