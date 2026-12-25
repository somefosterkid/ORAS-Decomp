//! 0x00288FF0 sub_main_00288FF0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00170E9C(...);
extern "C" undefined4 sub_main_0017100C(u8 *);
extern "C" void sub_main_00171334(...);
extern "C" undefined4 * sub_main_00173464(...);
extern "C" undefined4 *sub_main_0018490C(u32 size);
extern "C" undefined4 *sub_main_00184910(u32 size);
extern "C" int sub_main_002536B8(int, u8 *, int);
extern "C" void sub_main_00288100(...);
extern "C" int sub_main_0029F604(u8 *);
extern "C" undefined4 sub_main_004AC914(int);
extern u8 data_0059B300[];
extern u8 data_005AB868[];
extern u8 data_005D66D0[];
extern u8 data_005DAAD8[];
extern "C" void sub_main_001470E8();
extern int data_002890EC;
extern "C" void sub_main_00288FF0(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)
{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined1 auStack_20 [8];
  undefined4 *puStack_18;
  undefined4 auStack_14 [2];
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x198) + 0x78);
  uVar7 = *(undefined4 *)(iVar2 + 0x28);
  *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(param_1 + 0x304);
  uVar3 = sub_main_004AC914(*(undefined4 *)(param_1 + 0x198));
  sub_main_00171334(uVar3,*(undefined4 *)(*(int *)(param_1 + 0x198) + 0x78));
  *(undefined4 *)(param_1 + 0x300) = 0;
  sub_main_0017100C(param_1 + 0x88);
  *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_1 + 0x308);
  *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(param_1 + 0x30c);
  iVar4 = *(int *)(*(int *)(param_1 + 0x198) + 0x78);
  iVar2 = 0;
  if (iVar4 != 0) {
    iVar2 = *(int *)(iVar4 + 0x24);
  }
  iVar2 = sub_main_002536B8(*(undefined4 *)(iVar2 + 0x18),param_1 + 0x88,uVar7);
  if (iVar2 == 0) {
    auStack_14[0] = ((int)0x10001);
    puVar5 = (undefined4 *)sub_main_00173464(auStack_20,auStack_14);
    sub_main_00288100(param_1,*puVar5,puVar5[1],puVar5[2]);
    return;
  }
  sub_main_0029F604(param_1);
  puVar5 = (undefined4 *)sub_main_0018490C(0x10);
  uVar3 = ((undefined4)data_005D66D0);
  if (puVar5 != (undefined4 *)0x0) {
    int *p_data_002890EC = &data_002890EC;
    param_4 = (undefined4 *)p_data_002890EC;
    uVar7 = *(undefined4 *)(data_005AB868 + 0x16c);
    puVar5[1] = *(undefined4 *)(data_005AB868 + 0x168);
    *puVar5 = uVar3;
    puVar5[2] = uVar7;
    ((int * *)puVar5)[3] = p_data_002890EC;
  }
  piVar6 = (int *)(param_1 + 4);
  do {
    bVar1 = (bool)((void)(piVar6), 1);
  } while (!bVar1);
  *piVar6 = *piVar6 + 1;
  puStack_18 = param_4;
  puStack_18 = (undefined4 *)sub_main_00184910(0x14);
  uVar3 = ((undefined4)data_005DAAD8);
  if (puStack_18 != (undefined4 *)0x0) {
    uVar7 = ((u32 *)data_0059B300)[1];
    puStack_18[2] = *((u32 *)data_0059B300);
    puStack_18[3] = uVar7;
    ((undefined4 * *)puStack_18)[4] = puVar5;
    *puStack_18 = uVar3;
    ((u8 * *)puStack_18)[1] = param_1;
  }
  sub_main_00170E9C(param_1 + 0x88,((int)&sub_main_001470E8),&puStack_18,1);
  return;
}

