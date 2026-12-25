//! 0x002398E8 sub_main_002398E8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" void sub_main_001191FC(...);
extern "C" undefined4 * sub_main_00163CD0(...);
extern "C" int sub_main_00171FA8(...);
extern "C" int sub_main_00173214(...);
extern "C" undefined4 * sub_main_0017328C(...);
extern "C" void sub_main_00173464(undefined4 *param_1,undefined4 *param_2);
extern "C" undefined4 * sub_main_001792E0(...);
extern "C" undefined4 sub_main_001797F0(...);
extern "C" void sub_main_00179A9C(...);
extern "C" void sub_main_002AEE34(...);
extern "C" undefined4 sub_main_0052B818(...);
extern undefined4 data_00239A6C;
extern undefined4 data_00239A70[];
extern "C" void sub_main_002398E8(undefined4 *param_1,u8 *param_2,int *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_b0 [8];
  int iStack_a8;
  uint uStack_a4;
  undefined4 uStack_70;
  undefined1 auStack_6c [4];
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined1 auStack_58 [32];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  iVar1 = *param_3;
  uVar4 = data_00239A6C;
  iVar3 = param_3[1];
  if ((uint)(iVar3 - iVar1) < 5) {
    uStack_70 = data_00239A6C;
    sub_main_00173464(param_1,&uStack_70);
    return;
  }
  puVar2 = (undefined4 *)sub_main_001792E0(auStack_58);
  *(undefined4 * *)puVar2 = data_00239A70;
  sub_main_00173214(puVar2,iVar3 - iVar1,0);
  sub_main_001797F0(auStack_58,*param_3,param_3[1] - *param_3,0xffffffff);
  sub_main_00179A9C(auStack_b0,auStack_58);
  sub_main_001191FC(&uStack_68);
  sub_main_002AEE34(auStack_b0,&uStack_68);
  iVar1 = sub_main_00171FA8(auStack_b0);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x44) == *(int *)(param_2 + 0x6c))) {
    iVar3 = _ZNK2nn3nex7qResult9IsSuccessEv(&uStack_68);
    if (iVar3 != 0) {
      (**(code **)(**(int **)(param_2 + 0x9c) + 0x50))(*(int **)(param_2 + 0x9c),auStack_b0,iVar1);
    }
    uVar4 = uStack_60;
    sub_main_00163CD0(auStack_b0);
    sub_main_0017328C(auStack_58);
    *param_1 = (int)uStack_68;
    param_1[1] = (int)((ulonglong)uStack_68 >> 0x20);
    param_1[2] = uVar4;
    return;
  }
  if (uStack_a4 - 4 <= *(uint *)(iStack_a8 + 0x10)) {
    uStack_a4 = uStack_a4 - 4;
  }
  sub_main_0052B818(auStack_b0,auStack_6c);
  uStack_70 = uVar4;
  sub_main_00173464(&uStack_38,&uStack_70);
  sub_main_00163CD0(auStack_b0);
  sub_main_0017328C(auStack_58);
  *param_1 = uStack_38;
  param_1[1] = uStack_34;
  param_1[2] = uStack_30;
  return;
}

