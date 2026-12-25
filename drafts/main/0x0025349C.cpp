//! 0x0025349C sub_main_0025349C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern undefined4 data_005D5640[];
extern "C" int sub_main_00170D2C(...);
extern "C" int sub_main_00173254(...);
extern "C" undefined4 * sub_main_0017328C(...);
extern "C" int sub_main_001739EC(...);
extern "C" undefined4 * sub_main_00179774(...);
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(int param_1, s32);
extern "C" int sub_main_0017F058(...);
extern "C" int sub_main_00184910(int param_1);
extern "C" undefined4 * sub_main_002A2294(...);
extern "C" int sub_main_002A239C(...);
extern "C" undefined4 sub_main_0025349C(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6,undefined4 param_7)
{
  undefined4 param_4_c = param_4;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_50 [32];
  undefined1 auStack_30 [12];
  
  iVar1 = sub_main_0017F058(0, 0);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0xc);
  } else {
    iVar2 = 0;
  }
  uVar5 = 0;
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  sub_main_0017E9BC(0, 0, 0);
  iVar1 = sub_main_00170D2C(param_1, 0);
  if (iVar1 == 0) {
    sub_main_0017EA10(iVar2 + 0x58, 0);
    return 0;
  }
  sub_main_002A2294(auStack_50,param_3);
  iVar1 = sub_main_00184910(0x98);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    uVar6 = *(undefined4 *)(param_1 + 0x44);
    puVar3 = (undefined4 *)sub_main_00179774(iVar1,param_7,auStack_30);
    *(undefined4 * *)puVar3 = data_005D5640;
    puVar3[0xf] = uVar6;
    puVar3[0x10] = param_2;
    iVar1 = sub_main_00173254(puVar3 + 0x11);
    *(undefined4 *)(iVar1 + 0x24) = param_4_c;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x28) = param_5;
    iVar4 = sub_main_00173254(iVar1 + 0x2c);
    iVar1 = iVar4 + -0x70;
    sub_main_002A239C(iVar4 + -0x2c,auStack_50);
    *(undefined4 *)(iVar4 + 0x20) = 0;
    sub_main_002A239C(iVar4,auStack_50);
    *(undefined1 *)(iVar4 + -0x38) = 0;
  }
  *(undefined4 *)(iVar1 + 0x90) = param_6;
  iVar4 = sub_main_0017F058(0, 0);
  if (iVar4 != 0) {
    uVar5 = *(undefined4 *)(iVar4 + 0xc);
  }
  sub_main_001739EC(uVar5,iVar1,0);
  sub_main_0017328C(auStack_50);
  sub_main_0017EA10(iVar2 + 0x58, 0);
  return 1;
}

