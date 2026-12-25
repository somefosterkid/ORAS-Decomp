//! 0x002969BC sub_main_002969BC
#include "types.h"
#include "MathTypes.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0017100C(...);
extern "C" int sub_main_00171FCC(int param_1,uint param_2);
extern "C" undefined4 sub_main_00173464(...);
extern "C" int sub_main_0017F058(...);
extern "C" int sub_main_0017F3C8(...);
extern "C" int sub_main_0017F424(...);
extern "C" undefined4 * sub_main_0018490C(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" void sub_main_00240B78(...);
extern "C" void sub_main_00267888(int param_1,undefined4 param_2,undefined4 param_3);
extern "C" void sub_main_002967A0(...);
extern "C" int sub_main_0029F604(...);
extern undefined4 data_005DA500;
extern int data_005DA22C;
extern undefined4 data_00296B30;
extern u8 data_005D66B4[];
extern undefined4 data_00597540;
extern undefined4 data_00296B40;
extern "C" void sub_main_002969BC(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_28;
  undefined1 auStack_24 [8];
  undefined1 auStack_1c [12];
  undefined4 uStack_10;
  
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x6c));
  if (iVar1 == 0) {
    uStack_10 = data_00296B30;
    uVar2 = sub_main_00173464(auStack_1c,&uStack_10);
    sub_main_002967A0(param_1,uVar2);
    return;
  }
  sub_main_0017100C(param_1 + 0x90);
  uVar2 = data_005DA500;
  uStack_28 = data_005DA500;
  iVar1 = sub_main_0017F3C8(auStack_24);
  *(undefined4 *)(iVar1 + -4) = data_005DA22C;
  if (*(char *)(param_1 + 0x15c) == '\0') {
    sub_main_0017F424(auStack_24,param_1 + 0x7c);
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x70) + 0x4c))
                    (*(int **)(param_1 + 0x70),param_1 + 0x90,&uStack_28,param_1 + 0x124);
  if (iVar1 == 0) {
    **(undefined1 **)(param_1 + 0x160) = 1;
    uStack_10 = data_00296B40;
    uVar4 = sub_main_00173464(auStack_1c,&uStack_10);
    sub_main_002967A0(param_1,uVar4);
    uStack_28 = uVar2;
    sub_main_0018627C(auStack_24);
    return;
  }
  iVar1 = sub_main_0017F058();
  sub_main_00267888(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x6c),
                    *(undefined4 *)(param_1 + 0xd4));
  sub_main_0029F604(param_1);
  puVar3 = (undefined4 *)sub_main_0018490C(0x10);
  uVar4 = data_00597540;
  if (puVar3 != (undefined4 *)0x0) {
    *(nw::lyt::Vec2 *)(puVar3 + 0x1) = *(nw::lyt::Vec2 *)(data_005D66B4 + 0x1C);
    *puVar3 = uVar4;
    ((int * *)puVar3)[3] = ((int *)"");
  }
  sub_main_00240B78(param_1,param_1 + 0x90,puVar3);
  uStack_28 = uVar2;
  sub_main_0018627C(auStack_24);
  return;
}

