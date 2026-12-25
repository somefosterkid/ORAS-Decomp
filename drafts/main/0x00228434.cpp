//@flags: fpreg
//! 0x00228434 sub_main_00228434
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001191FC(undefined4 *param_1);
extern "C" int sub_main_00162530(...);
extern "C" int sub_main_00170D2C(...);
extern "C" int sub_main_00173214(...);
extern "C" undefined4 sub_main_00173244(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(undefined4 *param_1,int param_2);
extern "C" int sub_main_001739EC(...);
extern "C" void sub_main_00178FC0(...);
extern "C" undefined4 * sub_main_00179000(...);
extern "C" undefined4 * sub_main_001792E0(...);
extern "C" int sub_main_0017F058(...);
extern "C" int sub_main_0018490C(...);
extern undefined4 data_002285A0;
extern undefined4 data_002285A4[];
extern undefined4 data_002285A8[];
extern int data_002285AC;
extern undefined4 data_005DAC48;
extern "C" undefined4 sub_main_00228434(u8 *param_1,u8 *param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 auStack_48 [3];
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  iVar2 = sub_main_0017F058();
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0xc);
  }
  uVar6 = 0;
  if (iVar2 == 0) {
    iVar3 = 0;
  }
  sub_main_001736A0(auStack_48,iVar3 + 0x58);
  iVar3 = sub_main_00170D2C(param_2);
  uVar1 = data_002285A0;
  if (iVar3 == 0) {
    auStack_48[0] = data_002285A0;
    sub_main_0017363C(auStack_48);
    return 0;
  }
  uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x24);
  *(undefined4 *)(param_2 + 0x58) = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x20);
  *(undefined4 *)(param_2 + 0x5c) = uVar5;
  if ((iVar3 = sub_main_0018490C(0x128)) == 0) {
    iVar3 = 0;
  }
  else {
    uVar7 = *(undefined4 *)(param_2 + 0x44);
    puVar4 = (undefined4 *)sub_main_00179000(iVar3,2,auStack_3c);
    *(undefined4 * *)puVar4 = data_002285A4;
    iVar3 = sub_main_00162530(puVar4 + 0x20,0);
    puVar4 = (undefined4 *)sub_main_001792E0(iVar3 + 0x78);
    *(undefined4 * *)puVar4 = data_002285A8;
    uVar5 = sub_main_00173244();
    sub_main_00173214(puVar4,uVar5,0);
    iVar2 = sub_main_001191FC(puVar4 + 8);
    *(undefined4 *)(iVar2 + -0xb0) = uVar7;
    iStack_2c = data_002285AC;
    *(undefined4 **)(iVar2 + -0xa0) = param_5;
    *(undefined4 *)(iVar2 + -0xa4) = param_4;
    *(u8 * *)(iVar2 + -0xac) = param_1;
    *(undefined4 *)(iVar2 + -0xa8) = param_3;
    iVar3 = iVar2 + -0x118;
    *param_5 = 0;
    uStack_34 = *(undefined4 *)(iStack_2c + -0x3b8);
    uStack_30 = *(undefined4 *)(iStack_2c + -0x3b4);
    uStack_38 = data_005DAC48;
    sub_main_00178FC0(iVar3,&uStack_38);
    *(undefined1 *)(iVar2 + -0xe0) = 1;
  }
  iVar2 = sub_main_0017F058();
  if (iVar2 != 0) {
    uVar6 = *(undefined4 *)(iVar2 + 0xc);
  }
  sub_main_001739EC(uVar6,iVar3,0);
  auStack_48[0] = uVar1;
  sub_main_0017363C(auStack_48);
  return 1;
}

