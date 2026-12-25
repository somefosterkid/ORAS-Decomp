//@flags: fpreg
//! 0x00169764 sub_main_00169764
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_00163B9C(...);
extern "C" undefined4 *sub_main_00173504(undefined4 *param_1);
extern "C" void sub_main_00173514(...);
extern "C" int sub_main_00179A00(...);
extern "C" undefined4 *sub_main_0017F3C8(...);
extern "C" int sub_main_0017F424(...);
extern "C" undefined4 * sub_main_0018490C(...);
extern undefined4 data_005D53A4[];
extern int data_006126A0;
extern undefined4 data_00169904[];
extern int data_005D6CDC;
extern int data_005D5368;
extern undefined4 data_005D6884[];
extern undefined4 data_00169914[];
extern "C" void sub_main_00169764(u8 *param_1,int param_2,int param_3)
{
  undefined4 *iVar1;
  undefined4 *uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 4))(*(int **)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 4))(*(int **)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 4))(*(int **)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  iVar1 = sub_main_0018490C(8);
  if (iVar1 != 0) {
    uVar2 = sub_main_0017F3C8();
  } else {
    uVar2 = 0;
  }
  *(undefined4 * *)(param_1 + 0x14) = uVar2;
  iVar1 = sub_main_0018490C(8);
  if (iVar1 != 0) {
    uVar2 = sub_main_0017F3C8();
  } else {
    uVar2 = 0;
  }
  *(undefined4 * *)(param_1 + 0x18) = uVar2;
  if (param_2 != 0) {
    sub_main_00179A00(*(undefined4 *)(param_1 + 0x14),param_2);
  }
  if (param_3 != 0) {
    sub_main_00179A00(*(undefined4 *)(param_1 + 0x18),param_3);
  }
  iVar1 = sub_main_0018490C(0x40);
  if (iVar1 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)sub_main_00163B9C();
    *(undefined4 * *)puVar4 = data_005D53A4;
    iVar1 = sub_main_00173504(puVar4 + 6);
    iVar1 = sub_main_0017F3C8(iVar1 + 0x10);
    iVar1 = sub_main_0017F3C8(iVar1 + 8);
    *(undefined4 *)(iVar1 + -0x30) = data_006126A0;
    *(undefined4 *)(iVar1 + -0x2c) = 0;
    puVar4 = data_00169904;
    *(undefined4 *)(iVar1 + -0x20) = 0;
    *(undefined4 *)(iVar1 + -0x1c) = 0;
    *(undefined4 *)(iVar1 + -0x28) = 0;
    *(undefined4 *)(iVar1 + -0x24) = 0;
    sub_main_00173514(iVar1 + -0x18,*puVar4);
    *(undefined4 *)(iVar1 + -0x10) = 0;
    *(undefined4 *)(iVar1 + -0xc) = 0;
    sub_main_00179A00(iVar1 + -8,&data_005D6CDC);
    *(undefined4 *)(iVar1 + -0x30) = data_005D5368;
    iVar1 = sub_main_0017F3C8(iVar1 + 8);
    puVar4 = (undefined4 *)(iVar1 + -0x38);
    *(undefined4 * *)puVar4 = data_005D6884;
  }
  sub_main_0017F424(puVar4 + 10,*(undefined4 *)(param_1 + 0x14));
  sub_main_0017F424(puVar4 + 0xe,*(undefined4 *)(param_1 + 0x18));
  puVar3 = (undefined4 *)sub_main_0018490C(8);
  if (puVar3 != (undefined4 *)0x0) {
    *(undefined4 * *)puVar3 = data_00169914;
    ((undefined4 * *)puVar3)[1] = puVar4;
  }
  *(undefined4 **)(param_1 + 0x10) = puVar3;
  return;
}

